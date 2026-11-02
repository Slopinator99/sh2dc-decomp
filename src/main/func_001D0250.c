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
M2C_UNK func_00191920();
M2C_UNK func_001D1380();
M2C_UNK func_002013C0();
extern s32 D_0117FD98;
extern M2C_UNK D_0117FDA0;
extern M2C_UNK D_0117FDB0;
extern M2C_UNK D_0117FE30;
extern M2C_UNK D_0117FEB0;
extern M2C_UNK D_0117FF30;
extern M2C_UNK D_0117FFB0;
extern M2C_UNK D_01180030;
extern s32 D_0118007C;
extern s32 D_01180080;
extern s32 D_01180084;
extern s32 D_01180088;
extern s32 D_011800BC;
extern s32 D_011800C0;

void func_001D0250(void) {
    func_00191920(&D_01180030, 0, 0x40);
    func_00191920(&D_0117FFB0, 0, 0x80);
    func_00191920(&D_0117FF30, 0, 0x80);
    func_00191920(&D_0117FEB0, 0, 0x80);
    func_00191920(&D_0117FE30, 0, 0x80);
    func_00191920(&D_0117FDB0, 0, 0x80);
    func_00191920(&D_0117FDA0, 0, 8);
    D_0117FD98 = 1;
    D_0118007C = 0x04400400;
    D_01180080 = 0x08800800;
    D_01180084 = 0x01100100;
    D_01180088 = 0x02200200;
    D_011800BC = 0;
    D_011800C0 = 0;
    func_002013C0();
    func_001D1380();
}
