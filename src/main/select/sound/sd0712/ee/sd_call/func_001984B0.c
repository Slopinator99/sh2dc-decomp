/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[3]; s32 on; } A; typedef struct { s32 p0, unk4, p8; f32 unkC; s32 p10[2]; f32 unk18; s32 p1C; } B;
extern A D_010F0DD0[]; extern B D_010F0E80[]; extern s32 D_010F0F80, D_010F0FA8;
s32 func_001984B0(s32 i, s32 pan, s32 vol, f32 dist) {
    if (D_010F0DD0[i].on == 0) {
        return -1;
    }
    if (D_010F0F80 == 1) {
        D_010F0E80[i].unk4 = pan;
    } else {
        D_010F0E80[i].unk4 = 0;
    }
    if (dist > 1.0f) {
        D_010F0E80[i].unkC = (1.0f - vol / 256.0f) * D_010F0FA8 / 127.0f;
    } else {
        D_010F0E80[i].unkC = (1.0f - vol / 256.0f) * D_010F0FA8 / 500.0f;
    }
    D_010F0E80[i].unk18 = D_010F0E80[i].unkC;
    return 0;
}
