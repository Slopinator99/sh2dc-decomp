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
extern s32 D_0117FB48;

void func_001CF0E0(s32 arg0, s16 *arg1, s16 *arg2) {
    if (D_0117FB48 == 2) {
        switch (arg0) {
        case 3:
            *arg1 = -0x5C;
            *arg2 = 0xB8;
            return;
        case 14:
            *arg1 = -0x51;
            *arg2 = 0xA2;
            return;
        case 13:
            *arg1 = -0x3C;
            *arg2 = 0x78;
            return;
        case 4:
            *arg1 = -0x48;
            *arg2 = 0x90;
            return;
        }
    } else if (D_0117FB48 == 1) {
        switch (arg0) {
        case 1:
            *arg1 = -0x3C;
            *arg2 = 0x78;
            return;
        case 2:
            *arg1 = -0x5A;
            *arg2 = 0xB4;
            return;
        case 3:
            *arg1 = -0x5C;
            *arg2 = 0xB8;
            return;
        case 14:
            *arg1 = -0x51;
            *arg2 = 0xA2;
            return;
        case 16:
            *arg1 = -0x44;
            *arg2 = 0x88;
            return;
        case 13:
            *arg1 = -0x3C;
            *arg2 = 0x78;
            return;
        case 15:
            *arg1 = -0x34;
            *arg2 = 0x68;
            return;
        case 4:
            *arg1 = -0x48;
            *arg2 = 0x90;
            return;
        }
    } else {
        switch (arg0) {
        case 1:
            *arg1 = -0x3C;
            *arg2 = 0x78;
            return;
        case 2:
            *arg1 = -0x5A;
            *arg2 = 0xB4;
            return;
        case 3:
            *arg1 = -0x5C;
            *arg2 = 0xB8;
            return;
        case 4:
            *arg1 = -0x48;
            *arg2 = 0x90;
            return;
        case 17:
            *arg1 = -0x60;
            *arg2 = 0xC4;
            return;
        case 18:
            *arg1 = -0x48;
            *arg2 = 0x90;
            return;
        }
    }
}
