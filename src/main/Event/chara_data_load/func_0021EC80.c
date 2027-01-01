/* CFLAGS: -O2,p */
/* CharaDataLoadWeapon (src/Event/chara_data_load.c, beta debug symbols) */
#include "version.h"
#include "Event/chara_data_load.h"
#include "sh2_types.h"
typedef struct {
    short id;       /* 0x00 */
    short kind;     /* 0x02 */
    int x04;        /* 0x04 */
    int x08;        /* 0x08 */
    int x0C;        /* 0x0C */
    int x10;        /* 0x10 */
} WeaponTbl;
typedef struct {
    char pad00[0x28];
    int x28;        /* 0x28 */
} Player;
extern WeaponTbl D_00375F10[];
extern WeaponTbl D_00375E40[];
extern unsigned char D_0123626C;
extern unsigned char D_01137C89;
extern int D_01101BA4;
extern Player *stage;
void shQzero(void *p, int n);     /* shQzero */
void CharaDataLoadExec(CharaData_EntryList *r, int n, int a);

void CharaDataLoadWeapon(void) {
    CharaData_EntryList req[3];
    int i;

#if !defined(VERSION_2001) || defined(VERSION_PAL)
    shQzero(req, 0xA8);
#endif
#ifndef VERSION_2001
    if (D_0123626C == 1) {
        for (i = 0; D_00375F10[i].id != -1; i++) {
            if (D_01137C89 == D_00375F10[i].id) {
                break;
            }
        }
        req[0].category = 2;
        req[0].kind = 0x10E;
        req[0].animation.file = (union fsFileIndex *)(D_00375F10[i].x04);
        req[1].category = 3;
        req[1].kind = D_00375F10[i].kind;
        req[1].model.file = (union fsFileIndex *)(D_00375F10[i].x08);
        req[1].shadow.file = (union fsFileIndex *)(D_00375F10[i].x10);
        if ((D_01101BA4 >> 4) & 1) {
            req[2].category = 4;
            req[2].kind = D_00375F10[i].kind + 0x20;
            req[2].model.file = (union fsFileIndex *)(D_00375F10[i].x0C);
            CharaDataLoadExec(req, 3, 0);
        } else {
            CharaDataLoadExec(req, 2, 0);
        }
        return;
    } else
#endif
    {
        for (i = 0; D_00375E40[i].id != -1; i++) {
            if (D_01137C89 == D_00375E40[i].id) {
                break;
            }
        }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        shQzero(req, 0xA8);
#endif
        req[0].category = 2;
        if (stage->x28 == 1) {
            req[0].kind = 0x101;
        } else {
            req[0].kind = 0x100;
        }
        req[0].animation.file = (union fsFileIndex *)(D_00375E40[i].x04);
        req[1].category = 3;
        req[1].kind = D_00375E40[i].kind;
        req[1].model.file = (union fsFileIndex *)(D_00375E40[i].x08);
        req[1].shadow.file = (union fsFileIndex *)(D_00375E40[i].x10);
        if ((D_01101BA4 >> 4) & 1) {
            req[2].category = 4;
#ifdef VERSION_2001
            req[2].kind = D_00375E40[i].kind + 0x20;
            req[2].model.file = (union fsFileIndex *)(D_00375E40[i].x0C);
#else
            if (D_0123626C == 0) {
                req[2].kind = D_00375E40[i].kind + 0x20;
                req[2].model.file = (union fsFileIndex *)(D_00375E40[i].x0C);
            } else {
                req[2].kind = D_00375F10[i].kind + 0x20;
                req[2].model.file = (union fsFileIndex *)(D_00375F10[i].x0C);
            }
#endif
            CharaDataLoadExec(req, 3, 0);
        } else {
            CharaDataLoadExec(req, 2, 0);
        }
    }
}
