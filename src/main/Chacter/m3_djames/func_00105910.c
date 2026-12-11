/* CFLAGS: -O2,p */
/* HumanRDJMSFunction (src/Chacter/m3_djames.c, beta debug symbols, align) */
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

typedef struct {
    s8 pad0[0x10];
    s16 type;
    s8 pad12[2];
    s32 state;
    s8 pad18[8];
    f32 x, y, z, w;
    f32 r0, r1, r2;
} Obj;
extern s32 D_003FF740;
extern f32 D_003FF748;
void func_00105840(Obj *);
Obj *func_0011ED60(s32, s32);
void func_00105910(Obj *p) {
    Obj *o;
    f32 r;

    switch (p->state) {
    case 0:
        func_00105840(p);
        p->state++;
        break;
    case 1:
        o = func_0011ED60((u16)(p->type - 0x20), -1);
        if (o == NULL) {
            break;
        }
        switch (D_003FF740) {
        case 0:
            p->x = D_003FF748 + (D_003FF748 - o->x);
            p->y = o->y;
            p->z = o->z;
            p->r1 = -o->r1;
            break;
        case 1:
            p->x = o->x;
            p->y = D_003FF748 + (D_003FF748 - o->y);
            p->z = o->z;
            p->r1 = o->r1;
            p->r2 = 3.1415927f;
            break;
        case 2:
            p->x = o->x;
            p->y = o->y;
            p->z = D_003FF748 + (D_003FF748 - o->z);
            r = o->r1;
            if (!(r < 0.0f)) {
                p->r1 = 3.1415927f - r;
            } else {
                p->r1 = -3.1415927f - r;
            }
            break;
        }
        break;
    }
}
