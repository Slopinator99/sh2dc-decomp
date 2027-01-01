/* CFLAGS: -O2,p */
#include "types.h"

void shCharacter_Manage_Delete(s32, s16, s16);
void CharaWorkCreate(s16, s16, s32, s32, s32);

void CharaAdminReCreate(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    shCharacter_Manage_Delete(0, arg0, arg2);
    CharaWorkCreate(arg0, arg1, arg3, arg4, arg5);
}
