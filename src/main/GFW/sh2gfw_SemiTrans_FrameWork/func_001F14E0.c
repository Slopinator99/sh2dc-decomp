/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { u128 q; u32 w[4]; } Q; typedef struct { Q a, b; s32 p[3]; u32 flag; } V;
extern s8 *D_0036FC80; extern V *D_011C16A0; extern s32 D_011C1530, D_011C16C4[], D_011C1538;
u128 func_001F16E0(u128, u128); void func_00175FA0(void *, u32, s32); void func_001F16B0(void *); u32 func_001F1680(s32); void func_001760A0(void);
void func_001F14E0(void) {
    Q maxw;
    V *t1;
    s8 *stg;
    V *t0;
    s32 i;
    s32 n;
    s8 *pk;
    V *t2;

    pk = D_0036FC80 + 0x20;
    t2 = D_011C16A0 + 2;
    t1 = t2 - 1;
    t0 = t2 - 2;
    n = D_011C16C4[D_011C1530];
    for (i = 2; i < n; i++, t2++) {
        if (!(t2->flag & 0x8000)) {
            maxw.q = func_001F16E0(t2->a.q, t1->a.q);
            maxw.q = func_001F16E0(maxw.q, t0->a.q);
            stg = pk + (D_011C1538 ^= 1) * 0xC0;
            func_00175FA0(stg, maxw.w[3], 3);
            func_001F16B0(stg + 0x10);
            func_001F16B0(stg + 0x20);
            while (*(volatile u32 *)0x1000D000 & 0x100) {
            }
            *(volatile u32 *)0x1000D080 = (u32)t0 & 0x7FFF;
            *(volatile u32 *)0x1000D020 = 9;
            *(volatile u32 *)0x1000D010 = func_001F1680(9) & 0x0FFFFFFF;
            *(volatile u32 *)0x1000D000 = 0x100;
            func_001760A0();
        }
        t0 = t1;
        t1 = t2;
    }
}
