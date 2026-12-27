/* CFLAGS: -O2,p */
/* mcDeleteData (src/MC/mc.c, beta debug symbols) */
#include "version.h"
typedef struct {
    unsigned char file;   /* 0x0 */
    unsigned char x1;     /* 0x1 */
    char pad2[4];
    unsigned short x6;    /* 0x6 */
    char pad8[V2001(0x14, 0xC)];
} McDirEnt;
typedef struct {
    McDirEnt ent[1484];
    char pad[V2001(0xA26C - 1484 * 28, 0x7404 - 1484 * 20)];
} McSlotDir;
typedef struct {
    char pad0[V2001(0xCB6C, 0x9D04)];
    McSlotDir dir[2];         /* V2001(0xCB6C, 0x9D04) */
    char pad21044[V2001(0xA364, 0x74FC)];
    short nent[2];            /* 0x2B3A8 */
    char pad2B3AC[5];
    signed char x2B3B1[2][99];/* 0x2B3B1 */
} McWork;
extern McWork *D_011F3300;
extern int D_011F3310;
void func_00225270(signed char kind, signed char id, short arg);

void func_0022C110(signed char slot, signed char file, signed char x) {
    McWork *w;
    int i;

    D_011F3310 &= ~3;
    if (slot == 2) {
        return;
    }
    w = D_011F3300;
    if (w->x2B3B1[slot][file] != 7) {
        for (i = 0; i < w->nent[slot]; i++) {
            if (w->dir[slot].ent[i].file == file && w->dir[slot].ent[i].x1 != x && w->dir[slot].ent[i].x6 != 0) {
                func_00225270(14, slot, file * 15 + x);
                return;
            }
        }
    }
    func_00225270(15, slot, file);
}
