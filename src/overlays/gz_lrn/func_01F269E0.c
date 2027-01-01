/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#pragma opt_common_subs on
extern u32 D_11377B0[];
extern u32 D_11377DC;
extern u32 D_1137BC8;
extern s32 D_01F29420;
s32 func_1B8E10(void);
SubCharacter *func_11ED60(s32, s32);
void func_1D16A0(s32, s32, s32);
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

void func_01F269E0(void) {
    s32 i;
    s32 r;
    SubCharacter *p;

    r = func_1B8E10();
    if (r == 0x8C) {
        for (i = 0; i < 6; i++) {
            p = func_11ED60(0x41C, (s16)i);
            if (BIT(D_11377B0, i + 0x163)) {
                p->pos.y = 155.5f;
            } else {
                p->pos.y = 0.0f;
            }
        }
    } else if (r == 0x8B) {
        for (i = 0; i < 6; i++) {
            if (BIT(D_11377B0, i + 0x157)) {
                break;
            }
        }
        if (i == 6) {
            for (i = 0; i < 6; i++) {
                if (BIT(D_11377B0, i + 0x163)) {
                    D_11377B0[(i + 0x163) >> 5] &= ~(1 << ((i + 0x163) & 0x1F));
                    D_11377DC |= 0x2000;
                    D_1137BC8 &= ~0x2000;
                    D_1137BC8 &= ~0x4000;
                    D_1137BC8 &= ~0x8000;
                    D_1137BC8 &= ~0x10000;
                    func_1D16A0(0, 0x200, 0xCD);
                    func_1D16A0(0, 0x200, 0xCE);
                    func_1D16A0(0, 0x200, 0xCF);
                    func_1D16A0(0, 0x200, 0xD0);
                }
            }
        }
    } else if (r == 0x86) {
        if ((D_11377DC >> 15) & 1) {
            p = func_11ED60(0x43A, 0);
            p->pos.y += -1000.0f;
        }
    } else if (r == 0x89) {
        D_01F29420 = 0;
    }
}
