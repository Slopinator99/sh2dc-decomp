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
typedef struct { s32 m[16]; } M44;
typedef struct { f32 x, y, z, w; } V4;
typedef struct Obj { struct Obj *next; s8 pad4[0xC]; M44 w; V4 t; M44 l; V4 lt; } Obj;
typedef struct { s8 pad[8]; M44 *mats; } Mdl;
typedef struct { M44 m; } __attribute__((aligned(16))) M44a;
void func_00103E90(M44a *);
void func_0011EAD0(s8 *, s8 *);
void func_00175D00(void *, M44a *, void *);
void func_00120560(s8 *, f32);
void func_00103F90(s8 *ch, f32 f) {
    M44a m;
    Obj *o = M2C_FIELD(ch, Obj **, 0x280);
    Mdl *md = M2C_FIELD(ch, Mdl **, 0x320);
    s32 i;

    func_00103E90(&m);
    func_0011EAD0(ch, ch + 0x30);
    for (i = 0; o != NULL; i++) {
        o->w = md->mats[i];
        func_00175D00(&o->w, &m, &o->w);
        o->l = o->w;
        o->t = *(V4 *)&o->w.m[12];
        o->lt = o->t;
        o = o->next;
    }
    func_00120560(ch, f);
}
