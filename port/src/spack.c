/* The drawing list: sorting packets by depth (src/Fog/spack.c). See port_spack.h. */
#include <stddef.h>

#include "port_spack.h"

/* puts the current packet into its slot and goes on to the next one */
void spkSetOT(OtList *ot) {
    OtPacket *p = ot->cur++;
    u32 z = p->z, slot;
    p->next = 0;
    if ((z & 0xFFFF0000) == 0x80000000) {
        slot = ot->slotNum + 2;
        p->z = (z & 0xFFFF) ^ 0xFFFF;
    } else if ((z & 0xFFFF0000) == 0xFFFF0000) {
        slot = 0;
        p->z = z & 0xFFFF;
    } else {
        s32 d = (s32)(z - ot->zBase);
        if (z < ot->zMin) ot->zMin = z;
        if (z > ot->zMax) ot->zMax = z;
        p->z = z & 0xFFFFFF;
        slot = d <= 0 ? 0 : (u32)d >> ot->shift;
        if (slot > ot->slotNum) slot = ot->slotNum;
        slot++;
    }
    if (!ot->head[slot]) ot->head[slot] = p;
    else ot->tail[slot]->next = (u16)(p - ot->base);
    ot->tail[slot] = p;
}
/* The original reads the size from the drawing data at addr. */
void spkSetOTPacketS(OtList *ot, u32 addr, u16 size, u32 z, u8 env) {
    OtPacket *p = ot->cur;
    p->addr = addr & 0x0FFFFFFF;
    p->z = z;
    p->env = env;
    p->x0F = 0x50;
    p->size = p->size2 = size;
    spkSetOT(ot);
}
void ot_check(OtList *ot) {
    s32 slot;
    for (slot = (s32)ot->slotNum + 2; slot >= 0; slot--) {
        const OtPacket *p = ot->head[slot];
        s16 n = 0;
        while (p) {
            n++;
            p = p->next ? ot->base + p->next : NULL;
        }
        ot->count[slot] = n;
    }
}

static void swap(OtSort *a, OtSort *b) {
    OtSort t = *a;
    *a = *b;
    *b = t;
}
/* Largest z first. Packets with the same z come out in the order of the original, which is why this is not qsort(). */
void ot_qsort(OtSort *a, s32 n) {
    s32 i, j, z0, z1, z2, mid, lo, hi, left;
    if (n < 8) {
        for (i = 0; i < n - 1; i++) {
            s32 best = i;
            for (j = i + 1; j < n; j++)
                if (a[best].z < a[j].z) best = j;
            if (best != i) swap(&a[i], &a[best]);
        }
        return;
    }
    z0 = a[0].z;
    z1 = a[n / 2].z;
    z2 = a[n - 1].z;
    if (z0 < z1) mid = z1 < z2 ? z1 : z0 < z2 ? z2 : z0;
    else mid = !(z1 < z2) ? z1 : z0 < z2 ? z0 : z2;
    lo = 0;
    hi = n - 1;
    left = n;
    while (left > 0) {
        if (mid < a[lo].z) {
            lo++;
            left--;
            continue;
        }
        while (left > 0 && a[hi].z < mid) {
            hi--;
            left--;
        }
        if (left <= 0) break;
        swap(&a[lo++], &a[hi--]);
        left -= 2;
    }
    if (lo >= 2) ot_qsort(a, lo);
    if (n - lo >= 2) ot_qsort(a + lo, n - lo);
}

/* Writes all packets as one list, slots from far to near. In front of a packet that needs another environment comes the one that sets it.
 * NULL if there is nothing to draw. */
OtPacket *ot_link(OtList *ot) {
    OtSort buf[0x400];
    OtPacket *out = ot->out, *first = ot->out;
    s32 slot, i, n;
    u8 env = 0;
    for (slot = (s32)ot->slotNum + 2; slot >= 0; slot--) {
        const OtPacket *p = ot->head[slot];
        int sorted = ot->count[slot] < 0x400; /* fuller slots do not fit into the scratchpad and stay as they are */
        if (!p) continue;
        n = 0;
        if (sorted) {
            for (;; p = ot->base + p->next) {
                buf[n].p = p;
                buf[n++].z = (s32)p->z;
                if (!p->next) break;
            }
            ot_qsort(buf, n);
            p = buf[0].p;
        }
        for (i = 1;; i++) {
            if (p->env && p->env != env) {
                env = p->env;
                *out++ = ot->env[env];
            }
            *out = *p;
            out++->next = 0x3000;
            if (sorted) {
                if (i >= n) break;
                p = buf[i].p;
            } else {
                if (!p->next) break;
                p = ot->base + p->next;
            }
        }
    }
    ot->outEnd = out;
    if (out == first) return NULL;
    ot->out = out;
    return first;
}
