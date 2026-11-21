/* CFLAGS: -O2,p */
/* NON_MATCHING: `li v1,0xF084` is scheduled before the pointer load in the original */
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
M2C_UNK func_0027DCB0();
M2C_UNK func_00281EC0();
M2C_UNK func_00282180();
M2C_UNK func_00283440();
M2C_UNK func_00283B50();
s32 func_002A8D20();
M2C_UNK func_002A8E30();
M2C_UNK func_002A8E70();
M2C_UNK func_002A9AF0();
M2C_UNK func_002A9B58();
typedef struct { s8 pad[0xF084]; s32 a; s32 b; } Big;
extern Big *D_01222F00;
extern s32 D_01223348;
extern s32 D_01223350;
extern M2C_UNK D_01223360;
extern M2C_UNK D_01223380;
extern M2C_UNK D_01223400;
extern s32 D_01223468;
extern s32 D_0122346C;

void func_00281810(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_00281EC0(*(s32 *)((s8 *)D_01222F00 + 4));
    func_00283B50(&D_01223360);
    func_002A8E70(*(s32 *)((u32)D_01222F00 + 0xF084));
    func_002A8E30(D_01222F00->a);
    func_002A8E70(*(s32 *)((u32)D_01222F00 + 0xF088));
    func_002A8E30(D_01222F00->b);
    func_002A9AF0(0);
    temp_v0 = func_002A8D20(0, D_01223468);
    if ((D_01223348 == 0) && (temp_v0 != 0)) {
        func_002A9B58(0);
    }
    func_002A9AF0(2);
    temp_v0_2 = func_002A8D20(2, D_0122346C);
    if ((D_01223350 == 0) && (temp_v0_2 != 0)) {
        func_002A9B58(2);
    }
    func_00283440(&D_01223400);
    func_0027DCB0(&D_01223380);
    func_00282180();
}
