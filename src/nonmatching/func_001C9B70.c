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
M2C_UNK func_00191400();
M2C_UNK func_00191450();
M2C_UNK func_00191CD0();
M2C_UNK func_00191D00();
M2C_UNK func_00191D30();
M2C_UNK func_00191D90();
M2C_UNK func_00191DE0();
M2C_UNK func_001926C0();
M2C_UNK func_001927C0();
M2C_UNK func_001C8C30();
s32 func_001C9E50();
M2C_UNK func_001D1B60();
s32 func_001DAA30();
M2C_UNK func_001E9DF0();
M2C_UNK func_001EA040();
M2C_UNK func_0021DA90();
s32 func_0021DB00();
M2C_UNK func_0021DB30();
s32 func_002A9060();
M2C_UNK func_002BC490();
extern s32 D_00366568;
extern M2C_UNK D_003C4060;
extern M2C_UNK D_003C4090;
extern M2C_UNK D_003C40C0;

void func_001C9B70(s32 arg0) {
    s32 temp_s0;
    s32 var_s0;
    s32 var_s1;

    if (arg0 != -1) {
        func_001D1B60(2, &D_003C4060);
        func_001E9DF0(func_002A9060(arg0));
    }
    func_001D1B60(2, &D_003C4090);
    func_00191CD0();
    func_00191D00();
    func_00191D30();
    if (func_001DAA30(0x10) != 0) {
        func_002BC490(0);
    }
    func_00191D90(0, 0);
    func_00191D90(1, 0);
    func_00191DE0(0, 0, 1, 1);
    func_001D1B60(2, &D_003C40C0);
    func_001EA040(D_00366568);
loop_5:
    func_001C8C30(0);
    func_001926C0();
    temp_s0 = func_001C9E50();
    if (func_001DAA30(8) != 0) {
        goto loop_5;
    }
    func_00191400();
    func_0021DA90();
    if (temp_s0 != 0) {
        var_s0 = func_0021DB00(0, 0);
        var_s1 = func_0021DB00(0, 1);
    } else {
        var_s1 = 0;
        var_s0 = 0;
    }
    func_0021DB30(0, 0);
    func_0021DB30(0, 1);
    func_00191450();
    func_001927C0(0, 0, var_s0 & 0xFFFF, var_s1 & 0xFFFF);
    goto loop_5;
}
