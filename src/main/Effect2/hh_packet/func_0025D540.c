/* HH_Vif1Packet_Send (src/Effect2/hh_packet.c, beta debug symbols, align) */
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
M2C_UNK func_0018EF10();
s32 func_0025D140();
M2C_UNK func_002BCA20();
M2C_UNK func_002BCBD8();
M2C_UNK func_002BCC88();
extern s32 D_0039DF00;
extern M2C_UNK D_0120D450;

void func_0025D540(void) {
    s32 sp1C;

    func_002BCC88(&D_0120D450);
    func_002BCBD8(&D_0120D450, 0);
    func_002BCA20(&D_0120D450);
    while (func_0025D140(D_0039DF00, &sp1C) != 0) {
        func_0018EF10(sp1C);
    }
}
