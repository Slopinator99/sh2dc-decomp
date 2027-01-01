/* CFLAGS: -O1,p */
#include "types.h"

#define NULL ((void *)0)
#pragma opt_common_subs on
extern volatile s32 D_1137800[];
extern volatile s32 D_1137804[];
extern volatile s32 D_1137808[];
s32 * shCharacterGetSubCharacter(unsigned short, short);
void EvDispControlModelEntry(s32 *, int, int);
void EvDispControlModelExec(s32 *);
int RoomNameJms(void);
int DramaDemoNumber(void);
int shCharacter_Manage_Delete(s32 *, short, short);
s32 * CharaWorkCreate(short, short, s32 *, s32 *, unsigned int);
extern s32 D_01F29980[];
extern s32 D_01F29990[];

void func_01F28690(void) {
    s32 sp10[16];
    s32 temp_v0;

    temp_v0 = RoomNameJms();
    sp10[0] = 0;
    if (temp_v0 == 0xC6) {
        if (((u32) D_1137808[0] >> 0x12) & 1) {
            if (shCharacterGetSubCharacter(0x566U, 0) != 0) {
                shCharacter_Manage_Delete(NULL, 0x566, 0);
            }
            if (shCharacterGetSubCharacter(0x567U, 0) == 0) {
                CharaWorkCreate(0x567, 0, D_01F29980, D_01F29990, 0);
            }
            EvDispControlModelEntry(sp10, 1, -1);
            EvDispControlModelEntry(sp10, 2, 1);
            EvDispControlModelEntry(sp10, 3, 0);
            EvDispControlModelEntry(sp10, 4, 1);
        } else {
            EvDispControlModelEntry(sp10, 1, 1);
            EvDispControlModelEntry(sp10, 2, 3);
            EvDispControlModelEntry(sp10, 3, 1);
            EvDispControlModelEntry(sp10, 4, 0);
            EvDispControlModelEntry(sp10, 2, 0);
        }
        if (DramaDemoNumber() == 0x68) {
            EvDispControlModelEntry(sp10, 1, 0);
            EvDispControlModelEntry(sp10, 2, 2);
            EvDispControlModelEntry(sp10, 3, 2);
        }
        if (shCharacterGetSubCharacter(0x752U, 0) != 0) {
            D_1137808[0] = (u32) (D_1137808[0] | 0x02000000);
        } else {
            D_1137808[0] = (u32) (D_1137808[0] & 0xFDFFFFFF);
        }
    } else if (temp_v0 == 0xC1) {
        if (D_1137804[0] & 1) {
            EvDispControlModelEntry(sp10, 0x2B, 1);
        } else {
            EvDispControlModelEntry(sp10, 0x2B, 0);
        }
        if (!(((u32) D_1137800[0] >> 0x1E) & 1)) {
            EvDispControlModelEntry(sp10, 0x2B, 2);
        }
    }
    EvDispControlModelExec(sp10);
}
