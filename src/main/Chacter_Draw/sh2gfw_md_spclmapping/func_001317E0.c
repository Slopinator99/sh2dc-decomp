/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
void func_00131610(void *);
void func_002A92A0(s32);
void func_002A81D8(s32, s32);
void func_001317E0(void) {
    union { u32 w[64]; u64 d[32]; u128 q[16]; } p;
    u8 buf[0x4000];
    func_00131610(buf);
    p.w[0] = 0x10000006;
    p.w[1] = 0;
    p.w[2] = 0;
    p.w[3] = 0;
    p.w[7] = 0;
    p.w[6] = 0xE;
    p.w[5] = 0x10000000;
    p.w[4] = 0x8004;
    p.d[5] = 0x50;
    p.d[4] = 0x000135C000010000ULL;
    p.d[7] = 0x51;
    p.d[6] = 0;
    p.d[9] = 0x52;
    p.w[16] = 0x40;
    p.w[17] = 0x40;
    p.d[11] = 0x53;
    p.d[10] = 0;
    p.w[27] = 0;
    p.w[26] = 0;
    p.w[25] = 0x08000000;
    p.w[24] = 0x8400;
    p.w[28] = 0x30000400;
    p.w[29] = (u32)buf & 0x7FFFFFFF;
    p.w[30] = 0;
    p.w[31] = 0;
    *(u128 *)&p.w[32] = 0;
    p.w[32] = 0x70000000;
    func_002A92A0(0);
    func_002A81D8(0, 0);
    *(volatile u32 *)0x1000A020 = 0;
    *(volatile u32 *)0x1000A030 = (u32)&p;
    *(volatile u32 *)0x1000A000 = 0x105;
    func_002A81D8(0, 0);
}
