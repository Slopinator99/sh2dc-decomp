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
void func_001C1890();
void func_001C18D0();
int func_00234340();
f32 func_00226EA0();

void func_002367C0(s64 arg0) {
    func_001C1890(0x80, 0x80, 0x20, 0x80);
    if (((arg0 << 0x30) >> 0x30) == 0x1B) {
        func_001C18D0(M2C_BITWISE(s32, (128.0f * func_00226EA0())) & 0xFF);
    }
    func_00234340(arg0, 0x100, 0xEB, 1, M2C_ERROR(/* Read from unset register $a4 */));
    if (((arg0 << 0x30) >> 0x30) == 0x1B) {
        func_001C18D0(0x80);
    }
}
