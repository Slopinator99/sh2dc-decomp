#ifndef PORT_SD3D_H
#define PORT_SD3D_H
/* The sound mixer of the game: reads samples at any speed, places them around the listener with a pair of filters and mixes them.
 * Blocks of 8 samples, 16 bits. The function names are ours. Fields that the original keeps in hardware order are in plain order here. */
#include "port.h"

typedef struct {
    s16 *start;
    s32 length; /* samples */
    s32 pos;
    u32 flags; /* 2: starts again at the end */
} Sd3dBuf;

typedef struct {
    s16 *out;
    u32 step; /* speed, 0x800 = as recorded */
    s32 pos;
    s32 ended;
    s32 frac; /* place inside of the block at pos, 11 bits fraction; -0x800 is the last sample of the block before */
    s32 last; /* that sample */
} Sd3dReader;
void sd3dReadSamples(s32 n, const Sd3dBuf *src, Sd3dReader *r);

typedef struct {
    const s16 *inL, *inR;
    s16 *outL, *outR;
    s32 gainL, gainR; /* 0x4000 = 1 */
    s32 n;
    s32 add; /* to what is there already */
} Sd3dMix;
void sd3dClearSamples(s32 n, s16 *d);
void sd3dMixStereo(const Sd3dMix *m);
void sd3dMixStereoSum(const Sd3dMix *m); /* twice as loud */
/* The finished sound: a ring of blocks with 256 samples for the left and 256 for the right ear; length and pos count pairs.
 * Both functions halve it, the second one adds echoes from the ring buffer that the voices send to, which goes from start to end. */
void sd3dCopyStereo(s32 n, const Sd3dBuf *ring);
void sd3dSumStereo(s32 n, const s16 *pos, const s16 *start, const s16 *end, const Sd3dBuf *ring);

typedef struct {
    s16 past[64];     /* 0x00: the last samples, oldest first */
    s16 next[8];      /* 0x80 */
    s16 raw[8];       /* 0xD0: the block after that, not smoothed yet */
    const s16 *oldL, *oldR; /* 0x90: filters and volume to fade out from, over `fade` samples */
    s32 oldGain;
    s32 fade;
    const s16 *filterL, *filterR; /* 0xA0: 64 factors each, 0x2000 = 1; see sd3dFilter for their order */
    s32 gain;         /* 0xA8 */
    s32 n;            /* samples to make */
    const s16 *in;    /* 0xB0 */
    s16 *outL, *outR;
    s32 add;          /* 0xBC */
    f32 smooth;       /* 0xC4: last smoothed sample */
    f32 lastRaw;
    f32 dull;         /* 0xCC: 0 = clear, towards 1 = muffled; moves towards dullGoal */
    f32 dullGoal;     /* 0xE0 */
    s16 *send;        /* 0xE4: ring buffer that gets the sound without direction */
    s16 *sendStart, *sendEnd;
} Sd3dVoice;
void sd3dInterpolateGain(const Sd3dVoice *v);
void sd3dFilterStart(Sd3dVoice *v);
void sd3dFilterMixStart(Sd3dVoice *v);
#endif
