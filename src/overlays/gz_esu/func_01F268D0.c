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

#pragma opt_common_subs on

extern volatile u32 D_11377EC;

s8 *func_11ED60();
f32 func_206960();
void func_120610();
void func_120670();
#define EMR_FLAGS (D_11377EC)
typedef union { f32 f; s32 i; } FI;
extern FI D_01F29130, D_01F29128;
extern volatile s32 D_3FF780;
#define EMR_T1 D_01F29130.f
#define EMR_T2 D_01F29128.f
#define BONE0(id, t)     func_120610(o, id, pos, rot);     tt = (t); { f32 d = tt * tt; pos[1] += 1000.0f * d; }     func_120670(o, id, pos, rot);
#define BONE(id, t) \
    func_120610(o, id, pos, rot); \
    tt = (t); py1 = &pos[1]; *py1 += 1000.0f * (tt * tt); \
    func_120670(o, id, pos, rot);

void func_01F268D0(void) {
    s8 *o;
    f32 pos[4];
    f32 rot[4];
    f32 *py;
    s8 *pl;
    f32 *py1;
    f32 tt;

    o = func_11ED60(0x517, 0);
    if (o == NULL) {
        return;
    }
    if ((EMR_FLAGS >> 23) & 1) {
        EMR_T1 += func_206960();
        BONE0(0x12, EMR_T1)
        BONE(0x13, EMR_T1)
        BONE(0x32, EMR_T1)
        BONE(0x33, EMR_T1)
    }
    if ((EMR_FLAGS >> 24) & 1) {
        EMR_T2 += func_206960();
        BONE0(0x1E, EMR_T2)
        BONE(0x1F, EMR_T2)
        BONE(0x3E, EMR_T2)
        BONE(0x3F, EMR_T2)
    }
    pl = (s8 *)D_3FF780;
    py = (f32 *)(pl + 0x24);
    if (*py < -11200.0f) {
        EMR_FLAGS |= 0x800000;
    }
    if (*py < -16000.0f) {
        if (*(f32 *)(pl + 0x20) < 61400.0f || !(*(f32 *)(pl + 0x20) <= 62700.0f) ||
            !(*(f32 *)(pl + 0x28) <= 56250.0f) || *(f32 *)(pl + 0x28) < 55000.0f) {
            EMR_FLAGS |= 0x1000000;
        }
    }
    if (!((EMR_FLAGS >> 23) & 1)) {
        D_01F29128.i = 0;
        D_01F29130.i = 0;
    }
}
