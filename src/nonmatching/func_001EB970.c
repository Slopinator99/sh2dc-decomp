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

s32 func_001CA160(void);
void func_00243CB0(void);
void func_001A68D0(void);
void func_00178B00(void);
void func_001317E0(void);
void func_001C6B10(s32, s32);
s32 func_001CA5E0(void);
void func_001CA560(void);
void func_00175D80(void);
void func_001BDD30(void);
void func_002A9060(s32);
void func_001D0250(void);
void func_002B1F10(void);
void func_001C7E30(s32 *);
void func_00175720(s32);
void func_001EBEA0(void);
void func_00215830(s32);
void func_0017B5D0(void *, s32);
void func_00184C90(void *);
void func_00182C10(void);
void func_001D1540(void);
void func_00182120(void);
void func_0025D940(void *, void *);
void func_0021EB70(void);
s32 func_00287330(void);
void func_001C8C30(s32);
void func_0027D670(void);
extern char D_00E56400[];
extern char D_01137CC0[];
extern char D_003D26C0[];

void func_001EB970(void) {
    s32 v;
    s32 clk[2];

    v = func_001CA160();
    func_00243CB0();
    func_001A68D0();
    func_00178B00();
    func_001317E0();
    func_001C6B10(0, v);
    v = func_001CA5E0();
    func_001CA560();
    func_00175D80();
    func_001BDD30();
    func_002A9060(v);
    func_001D0250();
    func_002B1F10();
    func_001C7E30(clk);
    func_00175720((clk[0] >> 8) + clk[1]);
    func_001EBEA0();
    func_00215830(0);
    func_0017B5D0(D_00E56400, 0x1F05);
    func_00184C90(D_00E56400);
    func_00182C10();
    func_001D1540();
    func_00182120();
    func_0025D940(D_003D26C0, D_01137CC0);
    func_0021EB70();
loop:
    if (func_00287330() & 0xF) {
        func_001C8C30(0);
        goto loop;
    }
    func_0027D670();
}
