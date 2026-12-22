/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a; s32 p; u64 b; } G;
extern struct { s8 p[0x30]; s32 unk30, p34; u64 unk38, unk40, unk48, unk50, unk58; } D_00369540;
extern s32 D_002D6E00; extern void *D_01180238[]; extern void *D_01180224[]; extern s32 D_01180220;
void func_0018F120(void *); void func_0018EF10(void *); void func_0013D380(s32, s32); void *func_00176A10(void); void func_0018F180(void *);
void func_001DA000(void) {
    s32 i;
    void *top;
    D_00369540.unk38 = 0x3D;
    *(s32 *)&D_00369540.unk30 = D_002D6E00;
    D_00369540.unk48 = 0x47;
    D_00369540.unk40 = 0x5800D;
    D_00369540.unk58 = 0x4E;
    D_00369540.unk50 = 0x3A0001C0;
    for (i = 0; i < D_01180220; i++) {
        func_0018F120(D_01180238[i]);
    }
    func_0018EF10(&D_00369540);
    func_0013D380(*(volatile s32 *)0x10000000, 6);
    top = func_00176A10();
    func_0013D380(*(volatile s32 *)0x10000000, 7);
    func_0018EF10(top);
    for (i = 0; i < D_01180220; i++) {
        func_0018F180(D_01180224[i]);
    }
    func_0013D380(*(volatile s32 *)0x10000000, 11);
}
