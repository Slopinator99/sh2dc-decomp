/* CFLAGS: -O2,p */
/* Sd3dPlay (select/sound/sd0712/ee/sd_call.c, beta debug symbols, fill) */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef long s64;
typedef unsigned long u64;
typedef float f32;

typedef struct {
    u8 x0;
    u64 x8;  /* offset from D_01050DC0 */
    u64 x10; /* size */
    u64 x18; /* sample rate */
} SdData;

typedef struct {
    void *x0;
    void *x4;
    s32 x8;
    s32 xC;
} SdVoice;

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    f32 xC;
    f32 x10;
    f32 x14;
    f32 x18;
    s32 x1C;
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
    s32 flag = D_001A7080[no].x0;
    u64 adr = D_001A7080[no].x8;
    u64 size = D_001A7080[no].x10;
    u64 rate = D_001A7080[no].x18;

    D_010F0DD0[ch].x0 = (void *)((u32)D_01050DC0 + adr);
    D_010F0DD0[ch].x4 = (void *)((s64)(size >> 1) & ~7);
    D_010F0DD0[ch].x8 = 0;
    D_010F0DD0[ch].xC = 0;
    D_010F0E80[ch].x0 = 0;
    if (D_010F0F80 == 1) {
        D_010F0E80[ch].x4 = pan;
    } else {
        D_010F0E80[ch].x4 = 0;
    }
    D_010F0E80[ch].x8 = 6;
    D_010F0E80[ch].x10 = -1.0f;
    D_010F0E80[ch].x1C = 0;
    D_010F0E80[ch].x14 = (f32)rate / 48000.0f;
    if (dist > 1.0f) {
        D_010F0E80[ch].xC = (1.0f - vol / 256.0f) * D_010F0FA8 / 127.0f;
    } else {
        D_010F0E80[ch].xC = (1.0f - vol / 256.0f) * D_010F0FA8 / 500.0f;
    }
    D_010F0E80[ch].x18 = D_010F0E80[ch].xC;
    if (flag != 0) {
        D_010F0DD0[ch].xC = 2;
    } else {
        D_010F0DD0[ch].xC = 1;
    }
}
