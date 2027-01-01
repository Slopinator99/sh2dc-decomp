/* CFLAGS: -O1,p */
#include "types.h"

#define NULL ((void *)0)
#pragma opt_common_subs on
extern volatile s32 D_1137800[];
extern volatile s32 D_1137804[];
extern volatile s32 D_1137808[];
s32 * func_11ED60(unsigned short, short);
void func_1B7130(s32 *, int, int);
void func_1B71B0(s32 *);
int func_1B8E10(void);
int func_1BDA30(void);
int func_1D16A0(s32 *, short, short);
s32 * func_1D8F40(short, short, s32 *, s32 *, unsigned int);
extern s32 D_01F29980[];
extern s32 D_01F29990[];

void func_01F28690(void) {
    s32 sp10[16];
    s32 temp_v0;

    temp_v0 = func_1B8E10();
    sp10[0] = 0;
    if (temp_v0 == 0xC6) {
        if (((u32) D_1137808[0] >> 0x12) & 1) {
            if (func_11ED60(0x566U, 0) != 0) {
                func_1D16A0(NULL, 0x566, 0);
            }
            if (func_11ED60(0x567U, 0) == 0) {
                func_1D8F40(0x567, 0, D_01F29980, D_01F29990, 0);
            }
            func_1B7130(sp10, 1, -1);
            func_1B7130(sp10, 2, 1);
            func_1B7130(sp10, 3, 0);
            func_1B7130(sp10, 4, 1);
        } else {
            func_1B7130(sp10, 1, 1);
            func_1B7130(sp10, 2, 3);
            func_1B7130(sp10, 3, 1);
            func_1B7130(sp10, 4, 0);
            func_1B7130(sp10, 2, 0);
        }
        if (func_1BDA30() == 0x68) {
            func_1B7130(sp10, 1, 0);
            func_1B7130(sp10, 2, 2);
            func_1B7130(sp10, 3, 2);
        }
        if (func_11ED60(0x752U, 0) != 0) {
            D_1137808[0] = (u32) (D_1137808[0] | 0x02000000);
        } else {
            D_1137808[0] = (u32) (D_1137808[0] & 0xFDFFFFFF);
        }
    } else if (temp_v0 == 0xC1) {
        if (D_1137804[0] & 1) {
            func_1B7130(sp10, 0x2B, 1);
        } else {
            func_1B7130(sp10, 0x2B, 0);
        }
        if (!(((u32) D_1137800[0] >> 0x1E) & 1)) {
            func_1B7130(sp10, 0x2B, 2);
        }
    }
    func_1B71B0(sp10);
}
