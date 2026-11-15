/* MemShareClearWorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
extern s32 D_003A8588;
extern s32 D_003A858C;
extern s32 D_003A8590;
extern s32 D_003A8594;
extern s32 D_003A8598;
extern s32 D_003A85A0;
extern s32 D_003A85A4;
extern s32 D_003A85A8;
extern s32 D_003A85AC;
extern s32 D_003A85B0;
extern s32 D_003A85B4;
extern s32 D_003A85B8;
extern s32 D_003A85BC;
extern s32 D_003A85C0;
extern s32 D_003A85C4;
extern s32 D_003A85C8;
extern s32 D_003A85CC;
extern s32 D_003A85D0[8];
extern s32 D_003A85F0[8];

void func_00288BD0(s32 arg0) {
    s32 var_a1;
    s32 var_a1_2;

    D_003A8588 = 0;
    D_003A858C = 0;
    D_003A8590 = 0;
    D_003A8594 = 0;
    D_003A8598 = 0;
    if (!(arg0 & 1)) {
        D_003A85A0 = 0;
        D_003A85A8 = 0;
        D_003A85B0 = 0;
        D_003A85B8 = 0;
        D_003A85C0 = 0;
        D_003A85A4 = 0;
        D_003A85AC = 0;
        D_003A85B4 = 0;
        D_003A85BC = 0;
        D_003A85C4 = 0;
    }
    if (!(arg0 & 2)) {
        D_003A85C8 = 0;
        for (var_a1 = 0; var_a1 < 8; var_a1++) {
            D_003A85D0[var_a1] = 0;
        }
        D_003A85CC = 0;
        for (var_a1_2 = 0; var_a1_2 < 8; var_a1_2++) {
            D_003A85F0[var_a1_2] = 0;
        }
    }
}
