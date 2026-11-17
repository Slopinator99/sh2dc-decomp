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

typedef struct Obj {
    u8 pad0[4];
    u32 w4;
    u8 pad8[8];
    s16 h10;
    s16 h12;
    u8 pad14[0x1DC - 0x14];
    struct Obj *next;
} Obj;
s32 func_1BDA30(void);
void func_183A40();
extern s32 D_01F26BE0;
extern s32 D_01F26BD0;

void func_01F25F40(void) {
    Obj *p;
    f32 f;
    f32 g;

    if (func_1BDA30() == 0xE) {
        g = *(volatile f32 *)0x01144FB0;
        f = 360.5f;
        if (g < f) {
        } else {
            func_183A40(&D_01F26BE0, &D_01F26BD0);
        }
        f = *(volatile f32 *)0x01144FB0;
        if (f < 360.5f || !(f < 1698.0f)) {
            return;
        }
        for (p = *(Obj **)0x00406594; p != NULL; p = p->next) {
            if (p->h10 == 0x201 && p->h12 == 0) {
                p->w4 &= ~0x10;
                return;
            }
        }
    }
}
