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
M2C_UNK func_0017BCE0();
M2C_UNK func_0017C6F0();
M2C_UNK func_0017C710();
M2C_UNK func_00196110();
M2C_UNK func_00196130();
M2C_UNK func_0019BCE0();
M2C_UNK func_001D1380();
M2C_UNK func_0024CF40();
M2C_UNK func_00287220();
extern u8 D_012361E4;
extern u8 D_01236256;
extern s8 D_01236257;
extern s8 D_01236258;
extern u8 D_0123625B;
extern u8 D_0123625F;
extern s8 D_01236265;
extern u8 D_0123626B;

void func_002381B0(void) {
    if (D_012361E4 == 0) {
        D_01236265 = 1;
        D_0123626B = 1;
    }
    switch (D_0123625B) {
    case 0:
        func_00287220(0x3ED, 0, 0, 0);
        func_00287220(0x411, 0, 0, 0);
        break;
    case 1:
        func_00287220(0x3ED, 0, 0, 0);
        func_00287220(0x410, 0, 0, 0);
        break;
    default:
        func_00287220(0x3EE, 0, 0, 0);
        func_00287220(0x411, 0, 0, 0);
        break;
    }
    func_0019BCE0();
    func_0017BCE0(D_01236256);
    func_0024CF40(D_0123625F);
    if (D_0123626B == 1) {
        func_0017C6F0();
    } else {
        func_0017C710();
    }
    func_00196130();
    func_00196110(D_01236257, D_01236258);
    func_001D1380();
}
