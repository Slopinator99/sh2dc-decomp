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
#pragma opt_common_subs on
typedef struct { s32 w0; u32 w4; u8 pad[0x1C]; f32 f24; } Obj;
extern u32 D_11377B0[];
extern u32 D_11377DC;
extern u32 D_1137BC8;
extern s32 D_01F29420;
s32 func_1B8E10(void);
Obj *func_11ED60(s32, s32);
void func_1D16A0(s32, s32, s32);
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

void func_01F269E0(void) {
    s32 i;
    s32 r;
    Obj *p;

    r = func_1B8E10();
    if (r == 0x8C) {
        for (i = 0; i < 6; i++) {
            p = func_11ED60(0x41C, (s16)i);
            if (BIT(D_11377B0, i + 0x163)) {
                p->f24 = 155.5f;
            } else {
                p->f24 = 0.0f;
            }
        }
    } else if (r == 0x8B) {
        for (i = 0; i < 6; i++) {
            if (BIT(D_11377B0, i + 0x157)) {
                break;
            }
        }
        if (i == 6) {
            for (i = 0; i < 6; i++) {
                if (BIT(D_11377B0, i + 0x163)) {
                    D_11377B0[(i + 0x163) >> 5] &= ~(1 << ((i + 0x163) & 0x1F));
                    D_11377DC |= 0x2000;
                    D_1137BC8 &= ~0x2000;
                    D_1137BC8 &= ~0x4000;
                    D_1137BC8 &= ~0x8000;
                    D_1137BC8 &= ~0x10000;
                    func_1D16A0(0, 0x200, 0xCD);
                    func_1D16A0(0, 0x200, 0xCE);
                    func_1D16A0(0, 0x200, 0xCF);
                    func_1D16A0(0, 0x200, 0xD0);
                }
            }
        }
    } else if (r == 0x86) {
        if ((D_11377DC >> 15) & 1) {
            p = func_11ED60(0x43A, 0);
            p->f24 += -1000.0f;
        }
    } else if (r == 0x89) {
        D_01F29420 = 0;
    }
}
