/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
static inline void copy(register void *s, register void *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef struct { s32 p0; u32 unk4; s8 p8[0xC]; s32 unk14; s8 p18[8]; f32 unk20[4]; f32 unk30[4]; s8 p40[0xA0]; f32 unkE0[4]; f32 unkF0[4]; } S;
extern s8 D_003C692C[]; extern s32 D_011C1C84; extern u8 D_011C1A37;
void func_00206A40(); void func_0011FFC0(S *, s32); s32 func_0011ECD0(S *); void func_001202F0(S *, s32, s32, s8 *, s32); void func_001200C0(S *, s32); void func_0020DFA0(S *); void func_0020DB20(S *); void func_0020DEB0(S *); void func_0020DFF0(S *); void func_0020E090(S *); void func_0020E4C0(S *); void func_0020E8A0(void);
void func_00206AB0(S *s) {
    f32 rot[4];
    f32 pos[4];
    s8 *aip;

    switch (s->unk14) {
    case 0:
        copy(s->unk20, rot);
        copy(s->unk30, pos);
        func_00206A40(s);
        func_0011FFC0(s, 1);
        aip = D_003C692C;
        func_001202F0(s, 0, 0, aip, func_0011ECD0(s));
        copy(rot, s->unk20);
        copy(pos, s->unk30);
        copy(rot, s->unkE0);
        copy(pos, s->unkF0);
        func_001200C0(s, 1);
        func_0020DFA0(s);
        s->unk14++;
        break;
    case 1:
        if (!(s->unk4 & 0x40000) && (s->unk4 & 4)) {
            if (s->unk4 & 0x2000) {
                D_011C1C84 = 0;
            } else {
                func_0020DB20(s);
                func_0020DEB0(s);
                func_0020DFF0(s);
                func_0020E090(s);
                if (D_011C1A37) {
                    D_011C1A37 = 0;
                } else {
                    func_0020E4C0(s);
                }
                func_0020DFA0(s);
                func_0020E8A0();
            }
        }
        break;
    }
}
