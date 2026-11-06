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
M2C_UNK func_002A9918();
M2C_UNK func_002A9A58();
extern s32 D_011C1E60;

void func_00215D90(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a2;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 var_v1;

    D_011C1E60 ^= 1;
    temp_s3 = arg1 + arg2;
    func_002A9918(arg1, temp_s3);
    func_002A9A58(arg1, temp_s3);
    temp_s3_2 = arg0 + arg2;
    func_002A9918(arg0, temp_s3_2);
    func_002A9A58(arg0, temp_s3_2);
    var_v1 = arg2;
    do {

    } while (*(volatile s32 *)0x1000D400 & 0x100);
loop_8:
    if (var_v1 >= 0x1000) {
        *(volatile s32 *)0x1000D480 = (D_011C1E60 << 0xC) + 0x70002000;
        *(volatile s32 *)0x1000D410 = (arg1 + arg2) - var_v1;
        *(volatile s32 *)0x1000D420 = 0x100;
        do {

        } while (*(volatile s32 *)0x1000D000 & 0x100);
        *(volatile s32 *)0x1000D400 = 0x101;
        *(volatile s32 *)0x1000D080 = (D_011C1E60 << 0xC) + 0x70002000;
        *(volatile s32 *)0x1000D010 = (arg0 + arg2) - var_v1;
        *(volatile s32 *)0x1000D020 = 0x100;
        do {

        } while (*(volatile s32 *)0x1000D400 & 0x100);
        *(volatile s32 *)0x1000D000 = 0x100;
        D_011C1E60 ^= 1;
        var_v1 -= 0x1000;
        goto loop_8;
    }
    do {

    } while (*(volatile s32 *)0x1000D000 & 0x100);
    if (var_v1 != 0) {
        *(volatile s32 *)0x1000D480 = (D_011C1E60 << 0xC) + 0x70002000;
        *(volatile s32 *)0x1000D410 = (arg1 + arg2) - var_v1;
        temp_a2 = var_v1 >> 4;
        *(volatile s32 *)0x1000D420 = temp_a2;
        do {

        } while (*(volatile s32 *)0x1000D400 & 0x100);
        *(volatile s32 *)0x1000D400 = 0x101;
        *(volatile s32 *)0x1000D080 = (D_011C1E60 << 0xC) + 0x70002000;
        *(volatile s32 *)0x1000D010 = (arg0 + arg2) - var_v1;
        *(volatile s32 *)0x1000D020 = temp_a2;
        do {

        } while (*(volatile s32 *)0x1000D400 & 0x100);
        *(volatile s32 *)0x1000D000 = 0x100;
        do {

        } while (*(volatile s32 *)0x1000D000 & 0x100);
    }
}
