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
M2C_UNK func_0012E190();
M2C_UNK func_0012E3A0();
void *func_002A69D8(M2C_UNK);
M2C_UNK func_002A6E00();
extern s32 D_002D2940;
extern s32 D_00452578;
extern M2C_UNK D_004525C0;
extern M2C_UNK D_00452800;
extern M2C_UNK D_00453000;

void func_0012E530(void) {
    void *temp_v0;

    if (D_00452578 == 0) {
        func_0012E190(&D_00452800);
        func_0012E190(&D_00453000);
        func_0012E3A0(&D_004525C0);
        D_00452578 = 1;
    }
    do {

    } while (*(volatile s32 *)0x1000D400 & 0x100);
    temp_v0 = func_002A69D8(9);
    M2C_FIELD(temp_v0, s32 *, 0x80) = D_002D2940 & 0x3FFF;
    func_002A6E00(temp_v0, &D_004525C0, 0x20);
    do {

    } while (*(volatile s32 *)0x1000D400 & 0x100);
}
