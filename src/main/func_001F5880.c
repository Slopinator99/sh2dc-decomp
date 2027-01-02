/* optionKeyTypeA: a name of ours, the original name is not known */
#include "types.h"

extern s32 D_011C17D0;
extern s32 D_011C17D4;
extern s32 D_011C17D8;
extern s32 D_011C17EC;
extern s32 D_011C17F0;
extern s32 D_011C17F4;
extern s32 D_011C17FC;
extern s32 D_011C1800;
extern s32 D_011C1804;
extern s32 D_011C1808;
extern s32 D_011C180C;
extern s32 D_011C1810;
extern s32 D_011C1814;
extern s32 D_011C1818;

void optionKeyTypeA(void) {
    D_011C17D0 = 0x2000;
    D_011C17D4 = 0x4000;
    D_011C17D8 = 4;
    D_011C1810 = 8;
    D_011C17EC = 0x20000;
    D_011C17F0 = 0x10000;
    D_011C17F4 = 0x2000;
    D_011C17FC = 0x4000;
    D_011C1808 = 0x40000;
    D_011C1804 = 4;
    D_011C1800 = 0x8000;
    D_011C180C = 0x80000;
    D_011C1814 = 0x1000;
    D_011C1818 = 2;
}
