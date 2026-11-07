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

void func_0021C7B0();
void func_0021C7D0();
void func_0021C860();
s32 func_0021C970();
void func_0021CB60();
void func_0021CB90();
void func_0021CBA0();
s32 func_0021D6A0();

void func_0021D470(void) {
    s32 sp[3];
    s32 temp_v0;

    while (func_0021D6A0(sp) != 0) {
        temp_v0 = func_0021C970(sp[0]);
        if (temp_v0 != 0) {
            switch (sp[1]) {
            case 1:
                func_0021C860(temp_v0, sp[1]);
                func_0021C7D0();
                break;
            case 2:
                func_0021CB60(temp_v0, sp[1]);
                break;
            case 3:
                func_0021CB90(temp_v0, sp[1], sp[2]);
                break;
            case 4:
                func_0021CBA0(temp_v0, sp[1], sp[2]);
                break;
            case 5:
                func_0021C7B0(temp_v0, 2);
                break;
            case 6:
                func_0021C7B0(temp_v0, 3);
                break;
            }
        }
    }
}
