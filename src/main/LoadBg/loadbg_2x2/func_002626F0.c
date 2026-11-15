/* loadBg2x2_CheckLoadBufferIndoor (src/LoadBg/loadbg_2x2.c, beta debug symbols, gap) */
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
int func_002626F0();
int func_00262F30();
extern int D_0120DF50[];
extern s32 D_0120DF58;
extern s32 D_0120DF5C;
extern s32 D_0120DF60;
extern s32 D_0120DF64;

s32 func_002626F0(s32 roomid) {
    s32 r;
    s32 temp_v0;

    r = 0;
    temp_v0 = func_00262F30(roomid);
    r |= D_0120DF50[temp_v0];
    r |= D_0120DF50[temp_v0 ^ 1];
    r |= D_0120DF58;
    r |= D_0120DF5C;
    r |= D_0120DF60;
    r |= D_0120DF64;
    return r;
}
