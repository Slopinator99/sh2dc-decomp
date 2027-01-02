/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs off

typedef union { __int128 q; struct { f32 x, y, z, w; } f; } V;
typedef struct { u8 pad[0x20]; f32 x, y, z; u8 pad2[8]; f32 rot; } Pl;
extern volatile s32 D_3FF780;
#define PLP ((Pl *)D_3FF780)
extern volatile u32 D_11377BC;
extern volatile u32 D_11377F4;
extern f32 D_01F27980;
extern f32 D_01F27988;
extern s32 D_01F27990;
extern QuadWord D_01F27940;
s32 RoomNameJms(void);
void EvDispControlModelEntry(EvDispListN7 *, s32, s32);
void EvDispControlModelExec(EvDispListN7 *);
f32 shRandF(void);
f32 shGetDT(void);
int SeCallPos(int sd_no, float volume, void *pos, int status);
s32 Se3dPlayCheck(s32);
f32 shAngleRegulate(f32);
f32 shSinF(f32);
f32 shCosF(f32);
void Se3dControl(s32, f32, V *);

void func_01F26D90(void) {
    V q;
    EvDispListN7 st;
    QuadWord q2;
    s32 n;
    f32 t;
    Pl *p;
    u32 f;
    V *pq;
    QuadWord *p2;
    QuadWord *s;

    st.n = 0;
    n = RoomNameJms();
    if (n == 0x27) {
        EvDispControlModelEntry(&st, 0x41, -1);
        if ((D_11377BC >> 6) & 1) {
            EvDispControlModelEntry(&st, 0x41, 0);
        }
        if ((D_11377BC >> 12) & 1) {
            EvDispControlModelEntry(&st, 0x43, 0);
        } else {
            EvDispControlModelEntry(&st, 0x43, 1);
        }
    }
    EvDispControlModelExec(&st);
    if (n == 0x28) {
        if (!((D_11377F4 >> 3) & 1) && PLP->x < D_01F27980) {
            D_01F27988 = 1.5707964f + 3.1415927f * shRandF() / 4.0f;
            *(__int128 *)(pq = &q) = 0;
            SeCallPos(0x9C70, 1.0f, pq, 6);
            D_11377F4 |= 8;
        }
        if (Se3dPlayCheck(0x9C70) != 0) {
            D_01F27988 = D_01F27988 + 3.1415927f * shGetDT() / 8.0f;
            D_01F27988 = shAngleRegulate(D_01F27988);
            t = 2500.0f * shSinF(PLP->rot + D_01F27988);
            p = PLP;
            q.f.x = p->x + t;
            q.f.y = p->y;
            t = 2500.0f * shCosF(p->rot + D_01F27988);
            p = PLP;
            q.f.z = p->z + t;
            Se3dControl(0x9C70, 1.0f, &q);
        }
    } else if (n == 0x26) {
        if (D_01F27990 != 0) {
            if (PLP->z < -6800.0f) {
                f = D_11377F4;
                if (!((f >> 9) & 1) && !((D_11377BC >> 18) & 1)) {
                    D_11377F4 = f | 0x200;
                    s = &D_01F27940;
                    *(p2 = &q2) = *s;
                    SeCallPos(0x9C6C, 1.0f, p2, 2);
                }
            }
        } else if (!(PLP->z <= -6500.0f)) {
            D_01F27990 = 1;
        }
    }
}
