/* NON_MATCHING: one stray nop after the second func_287220 call (before the flag re-read) is missing;
 * asm { nop } reserves $at and turns every absolute access into lui/ori. Otherwise identical. */
/* CFLAGS: -O1,p */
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

s32 func_287330();
void func_287220();
void func_135880();
void func_01F260D0();
void func_1B7130();
void func_1B71B0();
extern s8 D_01F27480[], D_01F270C0[], D_01F273E0[];
typedef struct { s32 a; s32 pad[7]; } Req;
#define PLY_Y (*(f32 *)(*(volatile s8 **)0x003FF780 + 0x24))

void func_01F25D60(void) {
    Req r;
    u32 f;

    if ((func_287330() & 0xFF) == 0) {
        if (!((*(volatile u32 *)0x011377EC >> 25) & 1)) {
            if (PLY_Y < -16000.0f) {
                func_287220(0x3F4, 0, 0, 0);
                func_287220(0xEA64, 0, 0, 0);
            }
        }
        f = *(volatile u32 *)0x011377EC;
        if (((f >> 25) & 1) && !((f >> 26) & 1)) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(0xEAB4, 0, 0, 0);
        }
    }
    r.a = 0;
    if ((*(volatile u32 *)0x011377EC >> 27) & 1) {
        func_135880(D_01F27480);
    }
    if ((*(volatile u32 *)0x011377EC >> 23) & 1) {
        func_135880(D_01F270C0);
    }
    if ((*(volatile u32 *)0x011377EC >> 24) & 1) {
        func_135880(D_01F273E0);
    }
    func_01F260D0();
    if (!(PLY_Y <= -4000.0f)) {
        func_1B7130(&r, 0x49, 3);
    }
    if (!(PLY_Y <= -8000.0f)) {
        func_1B7130(&r, 0x49, 2);
    }
    if (!(PLY_Y <= -14000.0f) && PLY_Y < -0.0f) {
        func_1B7130(&r, 0x49, 1);
    }
    if (!(PLY_Y <= -16000.0f) && PLY_Y < -4000.0f) {
        func_1B7130(&r, 0x49, 0);
    }
    if (PLY_Y < -8000.0f) {
        func_1B7130(&r, 0x49, 4);
    }
    if (!(PLY_Y <= -16000.0f) && PLY_Y < -13000.0f) {
        func_1B7130(&r, 0x4C, 0);
    } else {
        func_1B7130(&r, 0x4C, -1);
    }
    func_1B71B0(&r);
}
