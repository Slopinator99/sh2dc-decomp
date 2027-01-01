/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "Event/chara_data_load.h"
#include "stage_data.h"
#include "sh2_types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 id; void *a, *b, *c; } Tb; typedef struct { s16 id, h2, h4, h6; s32 p8[2]; f32 x10, x14, x18; s8 p1C[0x14]; } El;
typedef struct { s32 p0[4]; El *x10; Enemy_List *x14; s32 p18[3]; s32 x24, x28; s32 p2C[3]; s32 (*x38)(void); } Mp; typedef struct { s8 st; s8 p[0x33]; } Ch;
extern Mp *stage; extern Ch D_011F2B41[0x25]; extern u32 D_011377B0[]; extern Tb D_00375F60[], D_00376050[]; extern s8 D_003D1160[], D_003D1158[], D_003D1140[], D_003D1120[], D_003D1128[], D_003D3E08[]; extern u8 D_0123626C; extern s32 D_01101BA4;
void CharaDataDeleteAll(s32); void func_00221CE0(s32); void shQzero(void *, s32); s32 CharaAdminEnemyEntryCheck(Enemy_List *, s32); void BgCharaRelocateSet(s32, f32, f32); s32 RoomName(s32, f32, f32); void CharaDataLoadExec(CharaData_EntryList *, s32, s32);
static inline s32 flg(s16 n) {
    return (D_011377B0[n >> 5] >> (n & 31)) & 1;
}
void CharaDataLoadRoom(s32 room) {
    s32 j;
    El *ep;
    s32 n;
    Enemy_List *mp;
    s32 i;
    CharaData_EntryList list[V2001(37, 35)];

    if (stage->x38 && stage->x38()) {
        CharaDataDeleteAll(0);
    }
    func_00221CE0(1);
    n = 0;
    shQzero(list, sizeof(list));
    for (i = 0; i < V2001(0x25, 0x23); i++) {
        if (D_011F2B41[i].st == 1) {
            D_011F2B41[i].st = 3;
        } else if (D_011F2B41[i].st > 1) {
            D_011F2B41[i].st++;
            if (D_011F2B41[i].st > 0x40) {
                D_011F2B41[i].st = 0x40;
            }
        }
    }
    if (flg(15)) {
        list[n].category = 4;
        list[n].kind = 0x105;
        list[n].model.file = (union fsFileIndex *)D_003D1160;
        list[n].animation.file = (union fsFileIndex *)D_003D1158;
        list[n].shadow.file = (union fsFileIndex *)D_003D1140;
        n++;
    }
    {

        for (mp = stage->x14; mp && mp->kind; mp++) {
            if (CharaAdminEnemyEntryCheck(mp, room)) {
            for (i = 0; D_00375F60[i].id; i++) {
                if (mp->kind == D_00375F60[i].id) {
                    break;
                }
            }
                if (D_00375F60[i].id) {
                for (j = 0; j < n; j++) {
                    if (mp->kind == list[j].kind) {
                        break;
                    }
                }
                if (n <= 0 || j == n) {
                    list[n].category = 4;
                    list[n].kind = D_00375F60[i].id;
                    list[n].model.file = D_00375F60[i].a;
                    list[n].animation.file = D_00375F60[i].b;
                    list[n].shadow.file = D_00375F60[i].c;
                    n++;
                }
                }
            }
        }
    }
    {

        for (ep = stage->x10; ep && (j = ep->id) != 0; ep++) {
            if (V2001(D_0123626C == 0 &&, ) ((s32)ep->id >> 8) == 3) {
                BgCharaRelocateSet(stage->x24, ep->x10, ep->x18);
            } else if ((ep->h4 == 0 || !flg(ep->h4)) && room == RoomName(0, ep->x10, ep->x18)) {
            for (i = 0; D_00376050[i].id; i++) {
                if (ep->id == D_00376050[i].id) {
                    break;
                }
            }
                for (j = 0; j < n; j++) {
                    if (ep->id == list[j].kind) {
                        break;
                    }
                }
                if (n <= 0 || j == n) {
                    list[n].category = 4;
                    list[n].kind = D_00376050[i].id;
                    list[n].model.file = D_00376050[i].a;
                    list[n].animation.file = D_00376050[i].b;
                    list[n].shadow.file = D_00376050[i].c;
                    n++;
                }
            }
        }
    }
    if (room == 1 || room == 0x24) {
        list[n].category = 4;
        if (stage->x28 == 1) {
            list[n].kind = 0x121;
            list[n].model.file = (union fsFileIndex *)D_003D1120;
        } else {
            list[n].kind = 0x120;
            list[n].model.file = (union fsFileIndex *)D_003D1128;
        }
        n++;
        D_01101BA4 |= 0x10;
#ifndef VERSION_2001
    } else if (room == 0xD5) {
        list[n].category = 4;
        list[n].kind = 0x12E;
        list[n].model.file = (union fsFileIndex *)D_003D3E08;
        n++;
        D_01101BA4 |= 0x10;
#endif
    } else {
        D_01101BA4 &= ~0x10;
    }
    CharaDataLoadExec(list, n, 0);
}
