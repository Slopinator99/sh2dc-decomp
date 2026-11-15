/* Sequencer_Type_Lowspeed (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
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
void func_0021D090(s32, s32, f32);
f32 func_0021D1E0(s8 *, f32);
s32 func_0021D380(s8 *, f32);
s32 func_0021D3E0(s8 *, f32);

void func_0021C490(s8 *arg0) {
    s8 *seq;
    f32 now;
    s32 i;
    s32 j;
    s8 *node;
    f32 v;

    seq = arg0 + 0x1C;
    now = M2C_FIELD(arg0, f32 *, 0x10);
    i = func_0021D3E0(seq, now);
    j = func_0021D380(seq, now);
    if ((i != -1) && (j != -1)) {
        node = (s8 *)&((s8 (*)[8])M2C_FIELD(seq, s8 **, 4))[i];
        v = 0.0f;
        if (M2C_FIELD(node, u8 *, 5) != 0) {
            v = func_0021D1E0(node, now);
        }
        v *= M2C_FIELD(arg0, f32 *, 0x18);
        func_0021D090(M2C_FIELD(arg0, u16 *, 2), 1, v);
    }
}
