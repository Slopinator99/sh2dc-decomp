/* CFLAGS: -O2,p */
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
typedef struct { s8 pad[0x20]; s8 clip[0x30]; s16 vis; s8 pad52[0xE]; } Part;
typedef struct { s8 pad[0x10]; u16 n; s8 pad12[0x42]; Part *p; } Obj;
s32 func_001406C0(void *);
void func_00140520(Obj *o) {
    s32 i;
    s32 r = 0;

    for (i = 0; i < o->n; i++) {
        if (func_001406C0(o->p[i].clip) == 0) {
            r = 1;
            break;
        }
    }
    for (i = 0; i < o->n; i++) {
        o->p[i].vis = r;
    }
}
