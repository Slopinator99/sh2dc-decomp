/* CFLAGS: -O2,p */
/* NON_MATCHING: masked score 2 (was 24); struct version; prologue copies a1 before li s0,1 and a0 after */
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
M2C_UNK func_00277480();
M2C_UNK func_00277A50();

typedef struct { s32 x0; s8 pad[0xC]; u8 st; s8 pad2[3]; f32 t; s8 pad3[4]; f32 r; } A;

s32 func_00277DD0(A *arg0, s8 *arg1) {
    s32 var_s0;

    var_s0 = 1;
    switch (arg0->st) {
    case 0:
        func_00277480(arg0, arg1, arg0->st);
        if (M2C_FIELD(arg1, f32 *, 0x30) == 0.0f) {
            arg0->st = 2;
        } else {
            arg0->st = 1;
        }
        break;
    case 1:
        if (!(arg0->t <= M2C_FIELD(arg1, f32 *, 0x30))) {
            arg0->st = 3;
        }
    case 2:
        if (!(arg0->t <= M2C_FIELD(arg1, f32 *, 0x34))) {
            arg0->r = 1.0f;
        } else {
            arg0->r = arg0->t / M2C_FIELD(arg1, f32 *, 0x34);
        }
        func_00277A50(arg0, arg1);
        arg0->t += 0.033333335f;
        break;
    default:
    case 3:
        arg0->x0 = 0;
        var_s0 = 0;
        break;
    }
    return var_s0;
}
