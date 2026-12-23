/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0, unk4, unk8; } Ent;
typedef struct { s8 p[0x30]; s32 unk30, unk34, unk38; s8 p3C[0x64]; s32 unkA0; } O;
extern Ent D_003C98B0[];
extern s32 D_003A5968[];
s16 func_0011ED50(O *);
void func_00104A60(s32);
s32 func_0011ECC0(O *, s32);
void func_001202F0(O *, s32, s32, Ent *, s32);
s32 func_00279AC0(O *o, s32 no) {
    s16 id = func_0011ED50(o);
    func_00104A60(o->unkA0);
    if ((s16)id == 0x100 || (s16)id == 0x101) {
        s32 k = no - 950;
        Ent *e = &D_003C98B0[k];
        func_001202F0(o, 0, 2, e, D_003A5968[no] + func_0011ECC0(o, k));
        return 0;
    }
    return -1;
}
