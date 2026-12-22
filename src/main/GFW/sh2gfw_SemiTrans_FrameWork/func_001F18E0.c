/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct T { s32 unk0; union { s32 w; u16 h; } unk4; struct T *unk8; s32 unkC; } T;
typedef struct { s32 unk0; u8 *unk4; } O;
extern T *D_011C16B8;
extern T *D_011C16C0;
s32 func_001F19A0();
s32 func_001F18E0(O *o) {
    T *t;
    s32 k;
    t = D_011C16C0;
    k = o->unk4[0x2E];
    while (func_001F19A0(o, t->unk4.h, k) == 0) {
        t = t->unk8;
        if (t->unk0 == -1) {
            if (t->unk4.w == -1) {
                return 0;
            }
            t++;
            D_011C16B8 = D_011C16C0 = t;
        }
    }
    D_011C16B8 = D_011C16C0 = t;
    return 1;
}
