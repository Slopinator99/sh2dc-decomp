/* CFLAGS: -O1,p */
#pragma fast_fptosi on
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
s32 func_00144980();
M2C_UNK func_001453F0();
M2C_UNK func_00145540();
M2C_UNK func_00145ED0();
M2C_UNK func_00145FB0();
M2C_UNK func_00145FD0();
M2C_UNK func_00145FF0();
M2C_UNK func_00146010();
void func_0014AB90(s32, f32, s32);
M2C_UNK func_0015B9B0();
f32 func_001757A0();

void func_00158BF0(s8 *arg0) {
    s32 temp_a1_3;
    s8 temp_a1;
    s8 temp_a1_2;

    temp_a1 = M2C_FIELD(arg0, s8 *, 3);
    switch (temp_a1) {
    case 0:
        func_0015B9B0(0x1B);
        func_00145FB0(arg0);
        func_00145FF0(arg0);
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
        return;
    case 1:
        temp_a1_2 = M2C_FIELD(arg0, s8 *, 4);
        if (temp_a1_2 == 7) {
            func_00145ED0(temp_a1_2);
            func_0015B9B0(arg0, 0x17);
            func_00146010(arg0);
            func_00145540(arg0, 0x43160000, 0x44480000, 0x443B8000, 0x443B8000);
            func_0014AB90(M2C_BITWISE(s32, (4.0f * func_001757A0())) + 0x30D9, 1.0f, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
            if (func_00144980() != 0) {
                M2C_FIELD(arg0, s8 *, 4) = 4;
            } else {
                M2C_FIELD(arg0, s8 *, 4) = 1;
            }
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
            return;
        }
        return;
    case 2:
        temp_a1_3 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_a1_3 == -1) {
            func_001453F0(temp_a1_3);
            func_00145FD0(arg0);
            M2C_FIELD(arg0, s8 *, 2) = 5;
            M2C_FIELD(arg0, s8 *, 3) = 0;
        }
        break;
    }
}
