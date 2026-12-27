/* CFLAGS: -O2,p */
/* CharaDataLoadWeapon (src/Event/chara_data_load.c, beta debug symbols) */
#include "version.h"
typedef struct {
    short id;       /* 0x00 */
    short kind;     /* 0x02 */
    int x04;        /* 0x04 */
    int x08;        /* 0x08 */
    int x0C;        /* 0x0C */
    int x10;        /* 0x10 */
} WeaponTbl;
typedef struct {
    int type;       /* 0x00 */
    short x04;      /* 0x04 */
    short kind;     /* 0x06 */
    char pad08[4];
    int file;       /* 0x0C */
    char pad10[8];
    int x18;        /* 0x18 */
    char pad1C[8];
    int x24;        /* 0x24 */
    char pad28[0x10];
} LoadReq;
typedef struct {
    char pad00[0x28];
    int x28;        /* 0x28 */
} Player;
extern WeaponTbl D_00375F10[];
extern WeaponTbl D_00375E40[];
extern unsigned char D_0123626C;
extern unsigned char D_01137C89;
extern int D_01101BA4;
extern Player *D_011377A0;
void func_00175B70(void *p, int n);     /* shQzero */
void func_0021F950(LoadReq *r, int n, int a);

void func_0021EC80(void) {
    LoadReq req[3];
    int i;

#if !defined(VERSION_2001) || defined(VERSION_PAL)
    func_00175B70(req, 0xA8);
#endif
#ifndef VERSION_2001
    if (D_0123626C == 1) {
        for (i = 0; D_00375F10[i].id != -1; i++) {
            if (D_01137C89 == D_00375F10[i].id) {
                break;
            }
        }
        req[0].type = 2;
        req[0].kind = 0x10E;
        req[0].x18 = D_00375F10[i].x04;
        req[1].type = 3;
        req[1].kind = D_00375F10[i].kind;
        req[1].file = D_00375F10[i].x08;
        req[1].x24 = D_00375F10[i].x10;
        if ((D_01101BA4 >> 4) & 1) {
            req[2].type = 4;
            req[2].kind = D_00375F10[i].kind + 0x20;
            req[2].file = D_00375F10[i].x0C;
            func_0021F950(req, 3, 0);
        } else {
            func_0021F950(req, 2, 0);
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
        func_00175B70(req, 0xA8);
#endif
        req[0].type = 2;
        if (D_011377A0->x28 == 1) {
            req[0].kind = 0x101;
        } else {
            req[0].kind = 0x100;
        }
        req[0].x18 = D_00375E40[i].x04;
        req[1].type = 3;
        req[1].kind = D_00375E40[i].kind;
        req[1].file = D_00375E40[i].x08;
        req[1].x24 = D_00375E40[i].x10;
        if ((D_01101BA4 >> 4) & 1) {
            req[2].type = 4;
#ifdef VERSION_2001
            req[2].kind = D_00375E40[i].kind + 0x20;
            req[2].file = D_00375E40[i].x0C;
#else
            if (D_0123626C == 0) {
                req[2].kind = D_00375E40[i].kind + 0x20;
                req[2].file = D_00375E40[i].x0C;
            } else {
                req[2].kind = D_00375F10[i].kind + 0x20;
                req[2].file = D_00375F10[i].x0C;
            }
#endif
            func_0021F950(req, 3, 0);
        } else {
            func_0021F950(req, 2, 0);
        }
    }
}
