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
void func_1314E0(int charaid);
void func_131570(int charaid);
int func_198B10(int sd_no, float volume, float* pos, int status);
int func_1B8E10(void);
extern f32 D_01F2ADF0;

void func_01F28DC0(void) {
    if (func_1B8E10() == 0x18) {
        if ((*(volatile u32 *)0x011377B8 >> 5) & 1) {
            func_198B10(0x3E80, 0.3f, &D_01F2ADF0, 0xC);
            func_1314E0(0x557);
            *(volatile u32 *)0x011377B8 = *(volatile u32 *)0x011377B8 | 0x40;
            return;
        }
        func_131570(0x557);
    }
}
