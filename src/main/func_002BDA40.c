/* CC: ee-gcc -O2 -G0 */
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
s32 func_002A8F10();
M2C_UNK func_002AB970();
M2C_UNK func_002AC3E0();
M2C_UNK func_002AC478();
M2C_UNK func_002AC890();
extern M2C_UNK D_01F253C0;
extern M2C_UNK func_002BDAA8;

void func_002BDA40(void) {
    s8 sp[32];
    s8 sp20[80];

    func_002AB970(0);
    func_002AC3E0(sp, func_002A8F10());
    func_002AC478(sp20, 0x80000704, &func_002BDAA8, &D_01F253C0, 0, 0, sp);
    func_002AC890(sp);
}
