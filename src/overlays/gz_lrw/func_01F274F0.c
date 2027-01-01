/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#pragma opt_common_subs on

typedef struct { s32 n; s32 pad[7]; } SL;
typedef struct { f32 x, y, z; } V3;
extern u32 D_11377D4;
extern u32 D_11377D8;
extern V3 D_01F29910;
extern s32 D_01F29250, D_01F28DA0, D_01F28E90, D_01F28F30, D_01F291B0, D_01F29070, D_01F29110, D_01F28FD0;
s32 func_1B8E10(void);
void func_135880(void *);
void func_1358D0(void *);
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);
SubCharacter *func_11ED60(s32, s32);
s32 func_120A10(SubCharacter *);
void func_105E30(SubCharacter *, s32);
f32 func_206960(void);
f32 func_1751B0(f32);
void func_01F27940(void);
void func_1ADB10(s32);
void func_1ADBD0(s32, s32);

void func_01F274F0(void) {
    SL st;
    SubCharacter *o;
    s32 a;
    s32 b;

    st.n = 0;
    switch (func_1B8E10()) {
    case 0x89:
        if (((D_11377D8 >> 7) & 1) && !((D_11377D8 >> 8) & 1)) {
            o = func_11ED60(0x106, 0);
            if (func_120A10(o) != 0) {
                o->pos.x = D_01F29910.x;
                o->pos.y = D_01F29910.y;
                o->pos.z = D_01F29910.z;
                func_105E30(o, 0xD4B);
                D_11377D8 |= 0x100;
            }
        }
        func_1B7130(&st, 0x56, 1);
        break;
    case 0x88:
        o = func_11ED60(0x523, 0);
        o->rot.y = func_1751B0(o->rot.y + 3.1415927f * func_206960());
        break;
    case 0x84:
        if ((D_11377D8 >> 10) & 1) {
            func_1B7130(&st, 0x7D, 0);
        } else {
            func_135880(&D_01F29250);
            func_1B7130(&st, 0x7D, 1);
        }
        break;
    case 0x78:
        if (!((D_11377D4 >> 27) & 1) && ((D_11377D4 >> 24) & 1)) {
            func_135880(&D_01F28DA0);
        }
        func_01F27940();
        break;
    case 0x87:
        func_1B7130(&st, 0x79, -1);
        func_1B7130(&st, 0x7B, -1);
        if (!((D_11377D8 >> 5) & 1)) {
            func_135880(&D_01F28E90);
            func_1B7130(&st, 0x79, 0);
            func_1B7130(&st, 0x7B, 1);
        } else {
            func_1B7130(&st, 0x7B, 0);
        }
        if (!((D_11377D8 >> 6) & 1)) {
            func_135880(&D_01F28F30);
        }
        if ((D_11377D8 >> 7) & 1) {
            func_1B7130(&st, 0x7A, 0);
        } else {
            func_1ADB10(0x79);
            func_1ADBD0(0x79, 1);
            func_1B7130(&st, 0x7A, 1);
        }
        a = (((D_11377D4 >> 29) & 1) ? 1 : 0) + (((D_11377D4 >> 30) & 1) ? 2 : 0);
        b = (((D_11377D4 >> 31) & 1) ? 1 : 0) + ((D_11377D8 & 1) ? 2 : 0);
        if (a == 0 || (a == 2 && b == 1)) {
            func_1358D0(&D_01F291B0);
        }
        if (!(a == 2 && b == 1)) {
            func_1358D0(&D_01F29070);
        }
        if (!(a == 2 && b == 2)) {
            func_1358D0(&D_01F29110);
        }
        if (!(a == 2 && b == 1)) {
            func_1358D0(&D_01F28FD0);
        }
        break;
    }
    func_1B71B0(&st);
}
