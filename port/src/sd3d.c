/* The sound mixer. See port_sd3d.h. */
#include <stddef.h>
#include <string.h>

#include "port_sd3d.h"

static s16 sat16(s32 x) { return (s16)portClampS16(x); }
static s32 satAdd32(s32 a, s32 b) {
    s64 s = (s64)a + b;
    return s > INT32_MAX ? INT32_MAX : s < INT32_MIN ? INT32_MIN : (s32)s;
}

void sd3dClearSamples(s32 n, s16 *d) { memset(d, 0, (size_t)(n >> 3) * 16); }

/* Reads n samples at the speed `step`, with straight lines between the recorded ones. After the end of the sound: silence. */
void sd3dReadSamples(s32 n, const Sd3dBuf *src, Sd3dReader *r) {
    const s16 *p = src->start + r->pos, *end = src->start + src->length;
    s16 *out = r->out, block[8];
    s32 frac = r->frac, last = r->last, k = 0;
    while (n > 0) {
        s32 i = frac >> 11, f = frac & 0x7FF, a, b;
        a = i < 0 ? (s16)last : p[i < 7 ? i : 7];
        b = i < 7 ? p[i + 1] : 0; /* i is only 7 with f = 0 */
        block[k++] = (s16)((a * 0x800 + (b - a) * f) >> 11);
        if (k == 8) {
            memcpy(out, block, sizeof block);
            out += 8;
            n -= 8;
            k = 0;
        }
        frac += (s32)r->step;
        if (frac <= 7 << 11) continue;
        last = (u16)p[7];
        frac -= 8 << 11;
        p += 8;
        if (p < end) continue;
        p = src->start;
        if (src->flags & 2) continue;
        frac = last = 0;
        for (; n > 0; n -= 8, out += 8) memset(out, 0, 16);
        r->ended |= 1;
    }
    r->pos = (s32)(p - src->start);
    r->frac = frac;
    r->last = last;
}

static void mix(s16 *d, const s16 *s, s32 gain, s32 shift, s32 n, s32 add) {
    s32 i;
    for (i = 0; i < n; i++) d[i] = sat16(sat16((s[i] * (s16)gain) >> shift) + (add ? d[i] : 0));
}
void sd3dMixStereo(const Sd3dMix *m) {
    mix(m->outL, m->inL, m->gainL, 14, m->n & ~7, m->add);
    mix(m->outR, m->inR, m->gainR, 14, m->n & ~7, m->add);
}
void sd3dMixStereoSum(const Sd3dMix *m) {
    mix(m->outL, m->inL, m->gainL, 13, m->n & ~7, m->add);
    mix(m->outR, m->inR, m->gainR, 13, m->n & ~7, m->add);
}
/* the same sound on both sides, without direction */
void sd3dInterpolateGain(const Sd3dVoice *v) {
    mix(v->outL, v->in, v->gain, 14, v->n & ~7, v->add);
    mix(v->outR, v->in, v->gain, 14, v->n & ~7, v->add);
}

/* One sample through 64 factors. x[i] belongs to c[i % 8 * 8 + i / 8]. The sums are cut off at 32 bits in the same places as in the original. */
static s16 fir(const s16 *x, const s16 *c, s32 gain) {
    s32 a[8], i, j;
    for (j = 0; j < 8; j++) {
        u32 s = 0;
        for (i = 0; i < 8; i++) s += (u32)(x[i + 8 * j] * c[8 * i + j]);
        a[j] = (s32)s;
    }
    for (j = 0; j < 4; j++) a[j] = satAdd32(a[2 * j], a[2 * j + 1]);
    i = satAdd32(satAdd32(a[0], a[2]), satAdd32(a[1], a[3]));
    return sat16((sat16(i >> 13) * (s16)gain) >> 13);
}
/* Makes 8 samples for each ear, then smooths the next 8 raw ones: y = y * dull + (x + x before) / 2 * (1 - dull).
 * The caller puts new ones into v->raw afterwards. */
static void sd3dFilter(Sd3dVoice *v, const s16 *l, const s16 *r, s32 gain, s16 (*out)[8]) {
    s16 x[72];
    s32 i;
    f32 step;
    memcpy(x, v->past, sizeof v->past);
    memcpy(x + 64, v->next, sizeof v->next);
    for (i = 0; i < 8; i++) {
        out[0][i] = fir(x + i, l, gain);
        out[1][i] = fir(x + i, r, gain);
    }
    memcpy(v->past, x + 8, sizeof v->past);
    step = portAbs(v->dullGoal - v->dull) < 0.001953125f ? 7.62939453125e-6f : 2.44140625e-4f; /* 1/512, 1/131072, 1/4096 */
    if (v->dullGoal < v->dull) step = -step;
    for (i = 0; i < 8; i++) {
        f32 raw = portFromInt(v->raw[i]);
        v->smooth = v->dull * v->smooth + (0.5f - 0.5f * v->dull) * (v->lastRaw + raw);
        v->dull += step;
        v->lastRaw = raw;
        v->next[i] = sat16(portToInt(v->smooth) >> 2);
    }
}
static void sendBlock(Sd3dVoice *v) {
    s32 i;
    for (i = 0; i < 8; i++) v->send[i] = sat16(sat16((v->next[i] * (s16)v->gain) >> 16) + (v->add & 1 ? v->send[i] : 0));
    v->send += 8;
    if (v->send == v->sendEnd) v->send = v->sendStart;
}
static void filterAll(Sd3dVoice *v, int send) {
    const s16 *in = v->in;
    s16 *l = v->outL, *r = v->outR, a[2][8], b[2][8];
    s32 left = v->n, done = 0, i;
    while (left > 0 || in == v->in) {
        int fading = v->fade > done;
        Sd3dVoice old;
        if (fading) { /* the same samples through the filters of the last place */
            old = *v;
            sd3dFilter(&old, v->oldL, v->oldR, v->oldGain, b);
        }
        if (send) sendBlock(v);
        sd3dFilter(v, v->filterL, v->filterR, v->gain, a);
        for (i = 0; i < 8; i++) {
            if (fading) {
                s32 w = (v->fade - done - 1 - i) * 0x100, k = 0x4000 - w;
                a[0][i] = sat16((a[0][i] * k + b[0][i] * w) >> 14);
                a[1][i] = sat16((a[1][i] * k + b[1][i] * w) >> 14);
            }
            l[i] = sat16(a[0][i] + (v->add & 1 ? l[i] : 0));
            r[i] = sat16(a[1][i] + (v->add & 1 ? r[i] : 0));
        }
        memcpy(v->raw, in, sizeof v->raw);
        in += 8;
        l += 8;
        r += 8;
        left -= 8;
        done += 8;
    }
    if (v->fade <= 0) return;
    if (v->n < v->fade) {
        v->fade -= v->n;
        return;
    }
    v->oldL = v->filterL;
    v->oldR = v->filterR;
    v->oldGain = v->gain;
    v->fade = 0;
}
/* one voice from its place to both ears; n and fade are multiples of 8, fade at most 64 */
void sd3dFilterStart(Sd3dVoice *v) { filterAll(v, 0); }
/* the same, and also without direction into the ring buffer */
void sd3dFilterMixStart(Sd3dVoice *v) { filterAll(v, 1); }

/* next block of the finished sound, NULL at the end */
static s16 *nextBlock(const Sd3dBuf *ring, s16 *d) {
    /* The original tests the middle of the block. With a whole number of blocks it never starts over by itself: the callers stop in time. */
    if (d + 256 >= ring->start + ring->length * 2) {
        if (ring->flags & 1) return NULL;
        return ring->start + 256;
    }
    return d + 512;
}
/* The original leaves through the wrong exit if n is below 256. */
void sd3dCopyStereo(s32 n, const Sd3dBuf *ring) {
    s16 *d = ring->start + ring->pos * 2;
    s32 i;
    for (n >>= 8; n > 0 && d; n--) {
        for (i = 0; i < 512; i++) d[i] = (s16)(d[i] >> 1);
        d = nextBlock(ring, d);
    }
}
void sd3dSumStereo(s32 n, const s16 *pos, const s16 *start, const s16 *end, const Sd3dBuf *ring) {
    s16 *d = ring->start + ring->pos * 2;
    s32 len = (s32)(end - start), at = (s32)(pos - start) - 824, i;
    if (at < 0) at += len;
#define ECHO(k) start[(at + i + (k)) % len]
    for (n >>= 8; n > 0 && d; n--) {
        for (i = 0; i < 256; i++) {
            s32 l = (ECHO(1) * 7455 + ECHO(2) * 7455 + ECHO(100) * 10650) >> 11;
            s32 r = (ECHO(13) * 14909 + ECHO(88) * 5325 + ECHO(89) * 5325) >> 11;
            d[i] = sat16(sat16(l) + (d[i] >> 1));
            d[i + 256] = sat16(sat16(r) + (d[i + 256] >> 1));
        }
        at = (at + 256) % len;
        d = nextBlock(ring, d);
    }
#undef ECHO
}
