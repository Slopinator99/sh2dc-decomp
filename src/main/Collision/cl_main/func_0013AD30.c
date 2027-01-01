/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, z; s8 p8[0x14]; s32 use; } Hd; typedef struct { Hd *ch; s8 no; s8 p5[3]; } Sm; extern s32 D_004CA0D0; extern Sm D_004C5AC0[]; Hd **loadBgCLD_GetLoadedDataAddrList(void); s32 Line2PlaneBoundaryCheckXZ(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); s32 clCheckCrossLine2BoxXZ(f32 (*)[4], f32 *, f32 *);
Sm *clGetHitSectListVECHITOutDoor(f32 *st, f32 *ed) {
    s32 j;
    s32 k;
    s32 n;
    Hd *ch;
    f32 box[4][4];
    Hd **ls;
    f32 x;
    f32 z;
    n = 0;
    if (D_004CA0D0) {
        for (ls = loadBgCLD_GetLoadedDataAddrList(); (ch = *ls) != 0; ls++) {
            if (ch->use == 0) {
                x = ch->x;
                z = ch->z;
                box[0][0] = x;
                box[0][2] = z;
                box[1][0] = x;
                box[1][2] = 20000.0f + z;
                box[2][0] = 20000.0f + x;
                box[2][2] = 20000.0f + z;
                box[3][0] = 20000.0f + x;
                box[3][2] = z;
                if (!Line2PlaneBoundaryCheckXZ(st, ed, (f32 *)box, box[1], box[2], box[3]) && clCheckCrossLine2BoxXZ(box, st, ed)) {
                    for (j = 0; j < 4; j++) {
                        for (k = 0; k < 4; k++) {
                            box[0][0] = x + 5000.0f * k;
                            box[0][2] = z + 5000.0f * j;
                            box[1][0] = box[0][0];
                            box[1][2] = 5000.0f + box[0][2];
                            box[2][0] = 5000.0f + box[0][0];
                            box[2][2] = 5000.0f + box[0][2];
                            box[3][0] = 5000.0f + box[0][0];
                            box[3][2] = box[0][2];
                            if (!Line2PlaneBoundaryCheckXZ(st, ed, (f32 *)box, box[1], box[2], box[3]) && clCheckCrossLine2BoxXZ(box, st, ed)) {
                                D_004C5AC0[n].ch = ch;
                                D_004C5AC0[n].no = k + j * 4;
                                n++;
                            }
                        }
                    }
                }
            }
        }
    }
    D_004C5AC0[n].ch = 0;
    return D_004C5AC0;
}
