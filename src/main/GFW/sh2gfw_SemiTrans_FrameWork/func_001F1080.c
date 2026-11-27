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
s32 ktVif1PkBufNext();
M2C_UNK func_00298670();
M2C_UNK func_002A9918();
M2C_UNK func_002A9A58();
extern s32 D_011C1690;
extern s32 D_011C1694;

void sh2gfw_Init_NoSortPkbuf(void) {
    func_00298670(&D_011C1690, 0, 0x10);
    D_011C1690 = ktVif1PkBufNext();
    func_002A9918(D_011C1690, (s32)((u8 *)D_011C1690 + 0x20000));
    func_002A9A58(D_011C1690, (s32)((u8 *)D_011C1690 + 0x20000));
    D_011C1690 |= 0x20000000;
    D_011C1694 = D_011C1690;
}
