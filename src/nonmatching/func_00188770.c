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
s32 sh2gfw_Get_TransLocalBuf();
M2C_UNK fsSync();
M2C_UNK func_001EA410();
s32 FcGetFileSize();
s32 FcRead();
M2C_UNK loadBgTEX_Replace();
extern M2C_UNK D_003C2C20;
extern M2C_UNK D_003C2C40;

s32 sh2gfw_LoadSet_SemiTransTEX(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    loadBgTEX_Replace(1, 0, 0, 0);
    temp_v0 = FcGetFileSize(arg1);
    if (temp_v0 < 0x40000) {
        if (temp_v0 > 0) {
            func_001EA410(&D_003C2C20);
        }
        return -1;
    }
    temp_v0_2 = sh2gfw_Get_TransLocalBuf();
    temp_v0_3 = FcRead(arg1, temp_v0_2);
    if (temp_v0_3 == -1) {
        func_001EA410(&D_003C2C40);
    } else {
        fsSync(0, temp_v0_3);
        loadBgTEX_Replace(1, arg0, temp_v0_2, temp_v0);
    }
    return temp_v0;
}
