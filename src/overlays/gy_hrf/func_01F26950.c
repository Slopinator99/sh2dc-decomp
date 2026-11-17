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

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_135880();
extern s32 D_01F27100;
extern s32 D_01F26F70;
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F26950(void) {
    Req r;
    s32 v;

    r.a = 0;
    v = func_1B8E10();
    if (v == 0x2A) {
        if ((*(volatile u32 *)0x011377B0 >> 21) & 1) {
            func_1B7130(&r, 0x19, 2);
        } else {
            func_1B7130(&r, 0x19, 3);
        }
        if ((*(volatile u32 *)0x011377B0 >> 22) & 1) {
            func_1B7130(&r, 0x19, 1);
        } else {
            func_1B7130(&r, 0x19, 4);
        }
        if ((*(volatile u32 *)0x011377B0 >> 23) & 1) {
            func_1B7130(&r, 0x19, 0);
        } else {
            func_1B7130(&r, 0x19, 5);
        }
    } else if (v == 0x2B) {
        if ((*(volatile u32 *)0x011377C8 >> 11) & 1) {
            func_135880(&D_01F27100);
        } else {
            func_135880(&D_01F26F70);
        }
    }
    func_1B71B0(&r);
}
