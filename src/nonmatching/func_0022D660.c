/* NON_MATCHING: same code; the step value and work-area base sit in a1/a0 (original) vs a0/a1 here,
 * and the case-1 constant 1 in a0 vs v1. D_011F331C must be volatile (the original reloads it). */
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

/* memory-card work area (fields used here) */
typedef struct {
    u8 pad0[0x2410];
    s32 x2410;
    u8 pad1[0x2B37B - 0x2414];
    s8 x2B37B;
    s8 step;          /* 0x2B37C: job step */
    u8 pad2[0x2B384 - 0x2B37D];
    s32 result;       /* 0x2B384 */
    u8 pad3[0x2B524 - 0x2B388];
    s32 x2B524;
    s32 x2B528;
} MCWork;
extern MCWork *D_011F3300;
#define MCW_ADDR(o) ((s8 *)D_011F3300 + (o))
extern s32 D_011F3310;
extern volatile s32 D_011F331C;
void func_00224070();
void func_00224140();
void func_002241B0();
void func_0022AB50(s8 *);
void func_0022AC30();
void func_0022DB10(s8 *, s32);
void func_002B2600(s32, s32, s32);
void func_002B2BD0(s32, s32, s8 *, s32, s32, s8 *);

/* mcJobLoadExtraData (src/MC/mc.c) */
void func_0022D660(void) {
    s8 step;

    step = D_011F3300->step++;
    switch (step) {
    case 0:
        func_0022DB10(MCW_ADDR(0x2B51C), step);
        func_002B2BD0(D_011F3300->x2B37B, 0, MCW_ADDR(0x2B9D4), 0, 0x14, MCW_ADDR(0x2400));
        break;
    case 1:
        if (D_011F3300->result != 1) {
            func_00224140();
        } else {
            D_011F3300->x2B528 = D_011F3300->x2410;
            func_0022AB50(MCW_ADDR(0x2B9D4));
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            D_011F331C = -1;
            D_011F3310 &= ~0x10000;
            func_00224140();
        } else {
            D_011F331C = D_011F3300->result;
            func_002B2600(D_011F331C, D_011F3300->x2B524, D_011F3300->x2B528);
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            D_011F3310 |= 0x1000;
            func_00224070();
        }
        break;
    }
}
