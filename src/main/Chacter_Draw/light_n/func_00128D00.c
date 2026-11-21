/* CFLAGS: -O1,p */
#pragma opt_common_subs on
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
u32 *func_001281A0(s32);
M2C_UNK func_00134040();
M2C_UNK func_00134070();
M2C_UNK func_002BDE48();
extern M2C_UNK D_010F6CD0;

void func_00128D00(void) {
    u8 sp30[0x40] __attribute__((aligned(16)));
    s32 var_s0;
    u32 *temp_v0;
    u32 temp_a1;

    func_002BDE48(sp30, &D_010F6CD0);
    var_s0 = 0;
    while (var_s0 < 0xC) {
        temp_v0 = func_001281A0(var_s0);
        temp_a1 = *temp_v0;
        switch (temp_a1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            func_00134040((u8 *)temp_v0 + 0x30, sp30, (u8 *)temp_v0 + 0x20);
            func_00134070((u8 *)temp_v0 + 0x50, sp30, (u8 *)temp_v0 + 0x40);
            break;
        }
        var_s0 += 1;
    }
}
