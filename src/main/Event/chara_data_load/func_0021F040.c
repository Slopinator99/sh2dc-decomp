/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "Event/chara_data_load.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 rm, id; void *mdl, *anm; s32 pC; void *tex; } ST;
extern u8 D_0123626C, D_01137C89; extern ST D_00375F10[], D_00375E40[]; extern s8 D_003D3DF8[], D_003D3DF0[], D_003D3E28[], D_003D0F20[], D_003D1110[], D_003D0EF8[], D_003D1228[]; typedef struct { s8 p[0x28]; s32 u28; } GW; extern GW *stage;
void shQzero(void *, s32); void CharaDataLoadExec(CharaData_EntryList *, s32, s32);
void CharaDataLoadStage(void) {
    CharaData_EntryList e[2];
    s32 i;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    shQzero(e, 0x70);
#endif
#ifndef VERSION_2001
    if (D_0123626C == 1) {
        for (i = 0; D_00375F10[i].rm != -1; i++) {
            if (D_01137C89 == D_00375F10[i].rm) {
                break;
            }
        }
        e[0].category = 2;
        e[0].kind = 0x10E;
        e[0].model.file = (union fsFileIndex *)D_003D3DF8;
        e[0].animation.file = D_00375F10[i].mdl;
        e[0].shadow.file = (union fsFileIndex *)D_003D3DF0;
        e[1].category = 3;
        e[1].kind = D_00375F10[i].id;
        e[1].model.file = D_00375F10[i].anm;
        e[1].animation.file = (union fsFileIndex *)D_003D3E28;
        e[1].shadow.file = D_00375F10[i].tex;
        CharaDataLoadExec(e, 2, 0);
    } else
#endif
{
        for (i = 0; D_00375E40[i].rm != -1; i++) {
            if (D_01137C89 == D_00375E40[i].rm) {
                break;
            }
        }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        shQzero(e, 0x70);
#endif
        e[0].category = 2;
        if (stage->u28 == 1) {
            e[0].kind = 0x101;
            e[0].model.file = (union fsFileIndex *)D_003D0F20;
        } else {
            e[0].kind = 0x100;
            e[0].model.file = (union fsFileIndex *)D_003D1110;
        }
        e[0].animation.file = D_00375E40[i].mdl;
        e[0].shadow.file = (union fsFileIndex *)D_003D0EF8;
        e[1].category = 3;
        e[1].kind = D_00375E40[i].id;
        e[1].model.file = D_00375E40[i].anm;
        e[1].animation.file = (union fsFileIndex *)D_003D1228;
        e[1].shadow.file = D_00375E40[i].tex;
        CharaDataLoadExec(e, 2, 0);
    }
}
