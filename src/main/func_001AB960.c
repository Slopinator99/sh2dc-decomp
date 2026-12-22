/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; u16 unk4; } T;
extern struct { T *t[24]; s32 unk60, unk64, unk68, unk6C; } D_011367FC;
s32 func_001AEAB0(u16);
s32 func_001AED40(u16);
s32 func_001AB960(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        if (D_011367FC.t[i] == 0) {
            break;
        }
        D_011367FC.unk60 += func_001AEAB0(D_011367FC.t[i]->unk4);
        D_011367FC.unk64 += func_001AED40(D_011367FC.t[i]->unk4);
    }
    if (D_011367FC.unk68 + D_011367FC.unk60 >= 0x19000) {
        return 1;
    }
    return D_011367FC.unk6C + D_011367FC.unk64 + 0x120 >= 0x2800;
}
