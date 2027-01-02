/* CFLAGS: -O2,p */
/* Sd3dPlay (select/sound/sd0712/ee/sd_call.c, beta debug symbols, fill) */

#include "types.h"
typedef struct {
    u8 loop;
    u64 offset; /* offset from D_01050DC0 */
    u64 size;
    u64 rate; /* samples per second */
} SdData;

typedef struct {
    void *data;
    void *length;
    s32 pos;
    s32 flags;
} SdVoice;

typedef struct {
    s32 x0;
    s32 angle;
    s32 flags;
    f32 gain;
    f32 min_gain;
    f32 pitch;
    f32 x18;
    s32 dir;
} SdParam;

/* The table itself is at 0x2DF880, for ids from 0x9C40 up. 0x1A7080 is that address minus 0x9C40 * 0x20, i.e. what
   `table[no - 0x9C40]` folds to; the link has no symbol for the table's real start. */
extern SdData D_001A7080[];
extern char D_01050DC0[];
extern SdVoice D_010F0DD0[];
extern SdParam D_010F0E80[];
extern s32 D_010F0F80;
extern s32 D_010F0FA8;

void Sd3dPlay(s32 no, s32 pan, s32 vol, f32 dist, s32 ch) {
    s32 flag = D_001A7080[no].loop;
    u64 adr = D_001A7080[no].offset;
    u64 size = D_001A7080[no].size;
    u64 rate = D_001A7080[no].rate;

    D_010F0DD0[ch].data = (void *)((u32)D_01050DC0 + adr);
    D_010F0DD0[ch].length = (void *)((s64)(size >> 1) & ~7);
    D_010F0DD0[ch].pos = 0;
    D_010F0DD0[ch].flags = 0;
    D_010F0E80[ch].x0 = 0;
    if (D_010F0F80 == 1) {
        D_010F0E80[ch].angle = pan;
    } else {
        D_010F0E80[ch].angle = 0;
    }
    D_010F0E80[ch].flags = 6;
    D_010F0E80[ch].min_gain = -1.0f;
    D_010F0E80[ch].dir = 0;
    D_010F0E80[ch].pitch = (f32)rate / 48000.0f;
    if (dist > 1.0f) {
        D_010F0E80[ch].gain = (1.0f - vol / 256.0f) * D_010F0FA8 / 127.0f;
    } else {
        D_010F0E80[ch].gain = (1.0f - vol / 256.0f) * D_010F0FA8 / 500.0f;
    }
    D_010F0E80[ch].x18 = D_010F0E80[ch].gain;
    if (flag != 0) {
        D_010F0DD0[ch].flags = 2;
    } else {
        D_010F0DD0[ch].flags = 1;
    }
}
