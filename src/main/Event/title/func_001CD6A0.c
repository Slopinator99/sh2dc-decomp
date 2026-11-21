/* CFLAGS: -O2,p */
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
M2C_UNK func_00175B70();
M2C_UNK func_001B8070();
M2C_UNK func_001B8BE0();
M2C_UNK func_001CD840();
void func_001CEBA0(float *, float, int);
M2C_UNK func_001CEC40(f32, f32, f32, void *, void *, void *);
extern M2C_UNK D_00366870;
extern M2C_UNK D_00366B00;
extern M2C_UNK D_00366B10;
extern f32 D_00366B20;
extern f32 D_00366B24;
extern s32 D_0117FD40;
extern s32 D_0117FD44;
extern s32 D_0117FD48;
extern s16 D_0117FD4C;
extern s16 D_0117FD4E;
extern s16 D_0117FD50;
extern s16 D_0117FD52;
extern s32 D_0117FD5C;
extern s32 D_0117FD60;
extern s32 D_0117FD64;
extern s32 D_0117FD68;
extern s16 D_0117FD80;
extern s16 D_0117FD82;
extern s32 D_0117FD84;
extern s32 D_0117FD88;

void func_001CD6A0(void) {
    func_001B8BE0(D_0117FD84, 0, -1, -1);
    func_00175B70(&D_0117FD40, 0x44);
    D_0117FD40 = D_0117FD84;
    D_0117FD44 = -1;
    D_0117FD48 = -1;
    D_0117FD82 |= 1;
    D_0117FD80 = 1;
    D_0117FD4C = -0x1000;
    D_0117FD4E = -0xE00;
    D_0117FD50 = 0x1000;
    D_0117FD52 = 0xE00;
    D_0117FD82 |= 2;
    D_0117FD5C = 0;
    D_0117FD60 = 0;
    D_0117FD64 = 0x2000;
    D_0117FD68 = 0x2000;
    D_0117FD82 |= 4;
    func_001B8070(&D_0117FD40);
    func_001B8BE0(D_0117FD88, 2, -1, -1);
    func_001CEBA0(&D_00366B24, D_00366B20, 1);
    func_001CEC40(D_00366B24, D_00366B20, 1.0f, &D_00366870, &D_00366B00, &D_00366B10);
    func_001CD840(-0x101, -0x67, 0);
}
