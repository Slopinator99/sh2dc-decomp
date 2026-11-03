/* mcDrawMenu (src/MC/mc_menu.c, beta debug symbols, align) */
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
s32 func_00176A10();
M2C_UNK func_0018EF10();
M2C_UNK func_001BE010();
M2C_UNK func_001C43F0();
M2C_UNK func_001C4430();
M2C_UNK func_001C4450();
M2C_UNK func_00234830();
M2C_UNK func_00234F60();
M2C_UNK func_00236880();
M2C_UNK func_002373A0();
M2C_UNK func_002376C0();
M2C_UNK func_002378F0();
extern s32 D_011F3310;
extern u8 D_01236266;

void func_00234780(void) {
    func_001BE010();
    if (D_011F3310 & 0x80) {
        func_001C43F0();
        func_002373A0();
        if (D_01236266 == 0) {
            func_001C4430();
            func_002376C0();
            func_001C4450();
        }
        func_002376C0();
        func_002378F0();
        func_001C43F0();
        func_00234830();
        func_00234F60();
        func_00236880();
        func_0018EF10(func_00176A10());
    }
}
