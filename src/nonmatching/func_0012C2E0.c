/* CFLAGS: -O1,p */
/* NON_MATCHING: the original loads a3 before computing the a2 address */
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
M2C_UNK func_0012C470();
M2C_UNK func_002BC738();
M2C_UNK func_002BC908();
M2C_UNK func_002BC938(s32, s32, void *, s32, s32);
extern M2C_UNK D_003B4180;
extern s32 D_003B4370;
extern M2C_UNK D_003B4380;
extern s32 D_003B4590;
extern M2C_UNK D_003B45C0;
extern s32 D_003B4720;
extern u8 D_00451871;
extern union { u16 h; u32 w; } D_00452540;

void func_0012C2E0(s8 *arg0, s32 arg1) {
    u8 temp_a0;

    temp_a0 = M2C_FIELD(arg0, u8 *, 0x44);
    if ((temp_a0 != 0) || (D_00451871 != 0)) {
        if (temp_a0 == 0) {
            if (D_00451871 != 0) {
                func_0012C470(temp_a0);
                func_002BC938(arg1, D_00452540.h, &D_003B4180, D_003B4370, 0);
                func_002BC738(arg1, 0);
                func_002BC908(arg1, D_00452540.w | 0x14000000);
            }
        } else {
            func_0012C470(temp_a0);
            func_002BC938(arg1, D_00452540.h, &D_003B4380, D_003B4590, 0);
            func_002BC738(arg1, 0);
            func_002BC908(arg1, D_00452540.w | 0x14000000);
            if (D_00451871 != 0) {
                func_0012C470();
                func_002BC938(arg1, D_00452540.h, &D_003B45C0, D_003B4720, 0);
                func_002BC738(arg1, 0);
                func_002BC908(arg1, D_00452540.w | 0x14000000);
            }
        }
    }
}
