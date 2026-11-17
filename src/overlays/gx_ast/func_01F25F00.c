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


typedef struct { s32 a; s32 pad[3]; } Req;
extern volatile u32 D_11377B0;
extern volatile u32 D_11377C0;
extern volatile u32 D_11377F0;
extern s8 D_01F26790[];
s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_135880();
void func_19A640(s32);
f32 func_19A270(s32, s32);
void func_19A1B0(s32, f32);

void func_01F25F00(void) {
    Req r;
    u32 f;
    f32 v;
    f32 g;
    f32 h;

    r.a = 0;
    switch (func_1B8E10()) {
    case 0x10:
        func_1B7130(&r, 0x19, ((D_11377B0 >> 25) & 1) ? -1 : 0);
        break;
    case 0x20:
        func_1B7130(&r, 0x6E, ((D_11377B0 >> 26) & 1) ? -1 : 0);
        break;
    case 0x21:
        if (!((D_11377C0 >> 20) & 1)) {
            func_135880(D_01F26790);
        }
        f = D_11377C0;
        if (!((f >> 21) & 1) && ((f >> 20) & 1)) {
            D_11377C0 = f | 0x200000;
            func_19A640(0x2716);
        }
        v = func_19A270(0x2716, 0);
        if (!(v < 0.0f)) {
            if ((D_11377C0 >> 20) & 1) {
                g = 1.0f - v / 3.4000001f;
            } else {
                g = v / 2.20000005f;
            }
            func_19A1B0(0x2716, g);
        }
        v = func_19A270(0x3E95, 0);
        if (!(v < 0.0f)) {
            h = 4.5f;
            if (v < h) {
                g = 2.0f * v;
            } else {
                g = 1.0f - (v - h) / 1.5f;
            }
            func_19A1B0(0x3E95, g);
            if (g < 0.0f) {
                D_11377F0 |= 0x4000;
            }
        }
        break;
    }
    func_1B71B0(&r);
}
