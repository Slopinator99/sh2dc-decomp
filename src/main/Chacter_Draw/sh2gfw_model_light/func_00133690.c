/* sh2gfw_change_lights (src/Chacter_Draw/sh2gfw_model_light.c, beta debug symbols, align) */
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
M2C_UNK UpdateParallels();
s32 Get_FakeLightNum();
s32 Get_FakeLightId();
M2C_UNK func_001319A0();
M2C_UNK sh2gfw_set_JmsLIGHT();
M2C_UNK sh2gfw_set_OtherOtherLIGHT();
M2C_UNK sh2gfw_set_OtherLIGHT();
s32 sh2gfw_check_LightChr();
s32 Get_NowFakePointNum();
s32 Get_NowFakeSpotNum();

s32 sh2gfw_change_lights(void *arg0) {
    s32 temp_s0;
    s32 var_s1;

    temp_s0 = sh2gfw_check_LightChr(M2C_FIELD(arg0, s32 *, 4));
    if ((Get_NowFakePointNum() != 0) || (Get_NowFakeSpotNum() != 0)) {
        var_s1 = 0;
        while (var_s1 < Get_FakeLightNum()) {
            func_001319A0(Get_FakeLightId(var_s1));
            var_s1 += 1;
        }
        UpdateParallels();
    }
    switch (temp_s0) {
    case 0:
        sh2gfw_set_JmsLIGHT(temp_s0);
        break;
    case 1:
        sh2gfw_set_OtherLIGHT(temp_s0);
        break;
    case 2:
        sh2gfw_set_JmsLIGHT(temp_s0);
        break;
    case 3:
        sh2gfw_set_OtherOtherLIGHT(temp_s0);
        break;
    }
    return temp_s0;
}
