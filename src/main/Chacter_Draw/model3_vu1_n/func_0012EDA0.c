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
s32 func_00129870();
f32 func_00129920();
s32 func_001299A0();
s32 *func_001299B0(s32);
M2C_UNK func_002BCA78();
void func_002BCAD0(s32, s32, s32, s32, s32, s32);
s8 *func_002BCD78(s32, M2C_UNK);
M2C_UNK func_002BCE10();
M2C_UNK func_002BDE38();
extern s32 D_004527C0;
extern s32 D_00453808;


void func_0012EDA0(s8 *arg0, s32 arg1) {
    f32 scale;
    s32 *kind;
    s32 n;
    s32 m;
    s32 i;
    s8 *q;
    s32 a;
    s32 c;

    n = func_00129870();
    m = func_001299A0();
    for (i = 1; i < n; i++) {
        func_002BCAD0(arg1, D_004527C0 + (i << 7) + 0xC0, 8, 0x01000101, D_00453808 | 0x6C080000, 0);
        func_002BCA78(arg1, 0);
        func_002BCE10(arg1, D_00453808 | 0x04000000);
        func_002BCE10(arg1, 0x14000008);
        D_00453808 ^= 0x200;
    }
    for (i = 0; i < m; i++) {
        kind = func_001299B0(i);
        func_002BCAD0(arg1, D_004527C0 + (i << 6) + 0x2C0, 4, 0x01000101, D_00453808 | 0x6C040000, 0);
        func_002BCA78(arg1, 0);
        func_002BCE10(arg1, D_00453808 | 0x04000000);
        switch (*kind) {
        case 2:
            func_002BCE10(arg1, 0x1400000A);
            break;
        case 3:
            func_002BCE10(arg1, 0x1400000C);
            break;
        }
        D_00453808 ^= 0x200;
    }
    scale = func_00129920();
    a = D_004527C0;
    c = 0x01000101;
    func_002BCAD0(arg1, a, 0xA, c, D_00453808 | 0x6C0A0000, 0);
    func_002BCA78(arg1, 0);
    func_002BCE10(arg1, 0x01000101);
    func_002BCE10(arg1, (D_00453808 + 0xA) | 0x6C030000);
    q = func_002BCD78(arg1, 0xC);
    func_002BDE38(q, arg0 + 0x60);
    M2C_FIELD(q, s32 *, 0xC) = 0x3F800000;
    func_002BDE38(q + 0x10, arg0 + 0x70);
    M2C_FIELD(q, s32 *, 0x1C) = 0x3F800000;
    M2C_FIELD(q, f32 *, 0x28) = M2C_FIELD(arg0, f32 *, 0x48) * scale;
    M2C_FIELD(q, f32 *, 0x2C) = M2C_FIELD(arg0, f32 *, 0x4C) * scale;
    func_002BCE10(arg1, D_00453808 | 0x04000000);
    func_002BCE10(arg1, 0x1400000E);
    D_00453808 ^= 0x200;
}
