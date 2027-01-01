/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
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
extern s8 D_003C692C[]; extern s32 D_011C1C84; extern u8 D_011C1A37;
void func_00206A40(); void func_0011FFC0(SubCharacter *, s32); s32 func_0011ECD0(SubCharacter *); void func_001202F0(SubCharacter *, s32, s32, s8 *, s32); void func_001200C0(SubCharacter *, s32); void func_0020DFA0(SubCharacter *); void func_0020DB20(SubCharacter *); void func_0020DEB0(SubCharacter *); void func_0020DFF0(SubCharacter *); void func_0020E090(SubCharacter *); void func_0020E4C0(SubCharacter *); void func_0020E8A0(void);
void func_00206AB0(SubCharacter *s) {
    f32 rot[4];
    f32 pos[4];
    s8 *aip;

    switch (s->step) {
    case 0:
        copy((f32 *)(ShVec4 *)&s->pos, rot);
        copy((f32 *)(ShVec4 *)&s->rot, pos);
        func_00206A40(s);
        func_0011FFC0(s, 1);
        aip = D_003C692C;
        func_001202F0(s, 0, 0, aip, func_0011ECD0(s));
        copy(rot, (f32 *)(ShVec4 *)&s->pos);
        copy(pos, (f32 *)(ShVec4 *)&s->rot);
        copy(rot, (f32 *)(ShVec4 *)&s->b_pos);
        copy(pos, (f32 *)(ShVec4 *)&s->b_rot);
        func_001200C0(s, 1);
        func_0020DFA0(s);
        s->step++;
        break;
    case 1:
        if (!(s->status & 0x40000) && (s->status & 4)) {
            if (s->status & 0x2000) {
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
