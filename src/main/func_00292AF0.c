/* CFLAGS: -O2,p */
/* RoomEffect07_Main: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; s32 p4[3]; s32 unk10, p14, unk18, p1C, p20; f32 unk24; } S;
extern u32 D_011377D8; extern u32 D_003AE0C0; extern s32 D_003AE0D0[];
void RoomEffect07_Initialize(S *, void *); u32 rand(void); void RoomEffect07_Draw(S *, void *, s32 *);
s32 RoomEffect07_Main(void *b, void *e) {
    s32 r;
    S *s;
    u32 n;
    r = 1;
    s = b;
    n = D_003AE0C0;
    switch (s->unk10) {
    case 0:
        RoomEffect07_Initialize(s, e);
        if ((D_011377D8 >> 7) & 1) {
            s->unk10 = 1;
        } else {
            s->unk10 = 2;
        }
        break;
    case 1:
        if (rand() % n == 0) {
            s->unk18 = rand() & 0x3F;
            RoomEffect07_Draw(s, e, D_003AE0D0);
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
