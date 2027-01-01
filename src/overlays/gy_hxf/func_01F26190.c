/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
s32 func_1B8E10(void);
void func_21F810();
s32 func_2215F0();
void func_1C6B10();
s32 func_1D8F40();
void func_106990();
extern s32 D_3D2F98;
extern s32 D_3D2FA8;
extern s32 D_3D2FA0;
extern s32 D_01F270C0;
extern s32 D_3D1640;
extern s32 D_01F27140;

void func_01F26190(void) {
    Q16 q;
    Q16 *pq;
    s32 v;

    v = func_1B8E10();
    if (v == 0x33) {
        if ((*(volatile u32 *)0x011377B0 >> 15) & 1) {
            *(s32 *)0x01F27180 = func_2215F0(&D_3D2F98, 0x200);
            *(s32 *)0x01F27190 = func_2215F0(&D_3D2FA8, 0x200);
            *(s32 *)0x01F271A0 = func_2215F0(&D_3D2FA0, 0x200);
            func_1C6B10(0, -1);
        }
    } else if (v == 0x31) {
        func_21F810(&D_01F270C0, 0);
        *(s32 *)0x01F271A0 = func_2215F0(&D_3D1640, 0x200);
        func_1C6B10(0, -1);
        pq = &q;
        pq->v = 0;
        func_106990(func_1D8F40(0x104, 0, &D_01F27140, pq, 0), 0xB56);
    }
}
