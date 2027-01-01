/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 id; s16 ver; s16 n; s16 a[5]; } Hd;
typedef struct { s8 p[0x44]; void *buf; s8 p48[8]; } T;
extern s16 D_011367F2, D_011367E6, D_011367EC; extern V2001S(s16, s16, s8) D_011367E0; extern void *D_01101DE0; extern T *D_0113683C[];
void *func_0018AEA0(void *, s32); void func_001A7E70(T *, void *, s16, s16, f32 *, f32 *, f32 *);
s32 func_001A9FB0(u16 id, void *raw, s16 kind, f32 *pos, f32 *dir, f32 *param) {
    s32 i;
    Hd head;
    if (D_011367F2 >= 4) {
        return 0;
    }
    head = *(Hd *)raw;
    if (head.id == 9 && head.ver == 7) {
        return;
    }
    for (i = 0; i <= 4; i++) {
        if (D_0113683C[i] == 0) {
            break;
        }
    }
    if (i == 4) {
        return 0;
    }
    D_0113683C[i] = func_0018AEA0(D_01101DE0, 0x50);
    D_0113683C[i]->buf = func_0018AEA0(D_01101DE0, head.n * 0x70);
    D_011367F2++;
    func_001A7E70(D_0113683C[i], raw, id, kind, pos, dir, param);
    switch (kind) {
    case 0:
        D_011367E6++;
        break;
    case 4:
        D_011367EC++;
        break;
    }
    D_011367E0 = 1;
    return 1;
}
