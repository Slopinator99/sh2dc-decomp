/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

typedef struct { __int128 v; } Q16;
typedef struct { s32 a; s32 pad[3]; } Req;
extern volatile s32 D_3FF780;
extern volatile u32 layer_adr;
extern volatile u32 D_11377B0;
extern volatile u32 D_1137800;
extern s8 D_01F27890[];
extern f32 D_01F27E00;
extern Q16 D_01F27DD0;
s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void clAddDynamicWall();
f32 shRandF(void);
int SeCallPos(int sd_no, float volume, float *pos, int status);

void func_01F26BE0(void) {
    Q16 q;
    Req r;
    s32 v;
    u32 f;
    Q16 *src;
    Q16 *pq;

    r.a = 0;
    v = RoomNameJms();
    if (v == 0x66) {
        if ((layer_adr >> 27) & 1) {
            clAddDynamicWall(D_01F27890);
            EvDispControlModelEntry(&r, 0x2D, 0);
        } else {
            EvDispControlModelEntry(&r, 0x2D, 1);
        }
    } else if (v == 0x67) {
        if ((D_11377B0 >> 28) & 1) {
            EvDispControlModelEntry(&r, 0x13, -1);
        } else {
            EvDispControlModelEntry(&r, 0x13, 0);
        }
    } else if (v == 0x73) {
        f = D_1137800;
        if (((f >> 8) & 1) && !((f >> 9) & 1) && !(((f32 *)D_3FF780)[10] <= D_01F27E00)) {
            if (!(shRandF() <= 0.4f)) {
                src = &D_01F27DD0;
                pq = &q;
                *pq = *src;
                SeCallPos(0x427D, 1.0f, (float *)pq, 0);
                D_1137800 |= 0x200;
            } else {
                D_1137800 &= ~0x100;
            }
        }
    }
    EvDispControlModelExec(&r);
}
