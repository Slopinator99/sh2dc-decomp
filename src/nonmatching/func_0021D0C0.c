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
void func_0021D0C0();
void func_0021D1B0();
float func_0021D9D0(void);
int func_0021DA50();
s32 func_002C1CF0(f32);
extern char * D_00375DC0;

void func_0021D0C0(u32 ControllerID, u32 ActuaterType) {
    f32 temp_f20;
    f32 var_f0;

    temp_f20 = *(D_00375DC0 + (ControllerID * 0x10) + (ActuaterType * 4));
    var_f0 = func_0021D9D0();
    switch (ActuaterType) {
    case 3:
    case 1:
        break;
    case 2:
    case 0:
        if (var_f0 != 0.0f) {
            var_f0 = 1.0f;
        }
        break;
    }
    func_0021DA50(ControllerID, ActuaterType, func_002C1CF0(temp_f20 * var_f0));
    func_0021D1B0(ControllerID, ActuaterType);
}
