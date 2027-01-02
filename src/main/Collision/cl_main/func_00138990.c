/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
static inline void cpv(register Vec4XyzwA *s, register Vec4XyzwA *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef struct { s32 type; s32 p4[3]; union { Vec4XyzwA v; s32 id; } pos; Vec4XyzwA p20; s32 x30; s32 p34[3]; } In;
typedef struct { s32 kind, que, type, pC; Vec4XyzwA pos; Vec4XyzwA vec; u16 h30, h32; s32 x34; s32 p38[2]; } Re; 
extern In D_004C4910[]; extern s32 D_004C5910, D_004C34F0; extern Re D_004C14B0[];
void clSetThrustBattleResult(_CL_BATTLE_QUE *que, Vec4XyzwA *vec) {
    s32 i;
    s32 j;

    for (i = 0; i < D_004C5910; i++) {
        switch (D_004C4910[i].type) {
        case 1:
            D_004C14B0[D_004C34F0].kind = 1;
            D_004C14B0[D_004C34F0].que = (s32)que->sc;
            D_004C14B0[D_004C34F0].type = 2;
            D_004C14B0[D_004C34F0].h30 = que->kind;
            D_004C14B0[D_004C34F0].h32 = que->btlid;
            cpv(&D_004C4910[i].pos.v, &D_004C14B0[D_004C34F0].pos);
            D_004C14B0[D_004C34F0].x34 = D_004C4910[i].x30;
            D_004C34F0++;
            break;
        case 2:
            D_004C14B0[D_004C34F0].kind = 1;
            D_004C14B0[D_004C34F0].que = (s32)que->sc;
            D_004C14B0[D_004C34F0].type = 3;
            D_004C14B0[D_004C34F0].h30 = que->kind;
            D_004C14B0[D_004C34F0].h32 = que->btlid;
            cpv(&D_004C4910[i].pos.v, &D_004C14B0[D_004C34F0].pos);
            D_004C14B0[D_004C34F0].x34 = D_004C4910[i].x30;
            D_004C34F0++;
            break;
        case 3:
            for (j = 0; j < i; j++) {
                if (D_004C4910[i].pos.id == D_004C4910[j].pos.id) {
                    j = -1;
                    break;
                }
            }
            if (j == -1) {
                break;
            }
            D_004C14B0[D_004C34F0].kind = 1;
            D_004C14B0[D_004C34F0].que = (s32)que->sc;
            D_004C14B0[D_004C34F0].type = 1;
            cpv(&D_004C4910[i].p20, &D_004C14B0[D_004C34F0].pos);
            D_004C14B0[D_004C34F0].x34 = D_004C4910[i].pos.id;
            D_004C14B0[D_004C34F0].h30 = que->kind;
            D_004C14B0[D_004C34F0].h32 = que->btlid;
            D_004C34F0++;
            D_004C14B0[D_004C34F0].kind = 1;
            D_004C14B0[D_004C34F0].que = D_004C4910[i].pos.id;
            D_004C14B0[D_004C34F0].type = 4;
            cpv(&D_004C4910[i].p20, &D_004C14B0[D_004C34F0].pos);
            cpv(vec, &D_004C14B0[D_004C34F0].vec);
            D_004C14B0[D_004C34F0].h30 = que->kind;
            D_004C14B0[D_004C34F0].h32 = que->btlid;
            D_004C14B0[D_004C34F0].x34 = (s32)que->sc;
            D_004C34F0++;
            break;
        }
    }
}
