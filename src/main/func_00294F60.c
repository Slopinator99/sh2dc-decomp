/* CFLAGS: -O2,p */
/* RoomEffect17_Main: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; s32 p4[3]; s32 unk10, p14, unk18, p1C, p20; f32 unk24; } S;
extern u32 D_01137808; extern s32 D_003AE680[];
void RoomEffect17_Initialize(S *, void *); s32 rand(void); void RoomEffect17_Draw(S *, void *, s32 *);
s32 RoomEffect17_Main(void *b, void *e) {
    s32 r;
    S *s;
    r = 1;
    s = b;
    switch (s->unk10) {
    case 0:
        RoomEffect17_Initialize(s, e);
        s->unk10 = 1;
        break;
    case 1:
        if ((D_01137808 >> 6) & 1) {
            s->unk18 = rand() & 7;
            RoomEffect17_Draw(s, e, D_003AE680);
        }
        s->unk24 += 1.0f / 60.0f;
        break;
    case 2:
    default:
        s->unk0 = 0;
        r = 0;
        break;
    }
    return r;
}
