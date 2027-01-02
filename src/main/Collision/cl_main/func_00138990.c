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
extern In D_004C4910[]; extern s32 D_004C5910, D_004C34F0; extern _CL_BATTLE_RESULT D_004C14B0[];
void clSetThrustBattleResult(_CL_BATTLE_QUE *que, Vec4XyzwA *vec) {
    s32 i;
    s32 j;

    for (i = 0; i < D_004C5910; i++) {
        switch (D_004C4910[i].type) {
        case 1:
            D_004C14B0[D_004C34F0].enable = 1;
            D_004C14B0[D_004C34F0].id = (s32)que->sc;
            D_004C14B0[D_004C34F0].atr = 2;
            D_004C14B0[D_004C34F0].kind = que->kind;
            D_004C14B0[D_004C34F0].btlid = que->btlid;
            cpv(&D_004C4910[i].pos.v, (Vec4XyzwA *)&D_004C14B0[D_004C34F0].pos);
            D_004C14B0[D_004C34F0].obj.en = (SubCharacter *)(D_004C4910[i].x30);
            D_004C34F0++;
            break;
        case 2:
            D_004C14B0[D_004C34F0].enable = 1;
            D_004C14B0[D_004C34F0].id = (s32)que->sc;
            D_004C14B0[D_004C34F0].atr = 3;
            D_004C14B0[D_004C34F0].kind = que->kind;
            D_004C14B0[D_004C34F0].btlid = que->btlid;
            cpv(&D_004C4910[i].pos.v, (Vec4XyzwA *)&D_004C14B0[D_004C34F0].pos);
            D_004C14B0[D_004C34F0].obj.en = (SubCharacter *)(D_004C4910[i].x30);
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
            D_004C14B0[D_004C34F0].enable = 1;
            D_004C14B0[D_004C34F0].id = (s32)que->sc;
            D_004C14B0[D_004C34F0].atr = 1;
            cpv(&D_004C4910[i].p20, (Vec4XyzwA *)&D_004C14B0[D_004C34F0].pos);
            D_004C14B0[D_004C34F0].obj.en = (SubCharacter *)(D_004C4910[i].pos.id);
            D_004C14B0[D_004C34F0].kind = que->kind;
            D_004C14B0[D_004C34F0].btlid = que->btlid;
            D_004C34F0++;
            D_004C14B0[D_004C34F0].enable = 1;
            D_004C14B0[D_004C34F0].id = D_004C4910[i].pos.id;
            D_004C14B0[D_004C34F0].atr = 4;
            cpv(&D_004C4910[i].p20, (Vec4XyzwA *)&D_004C14B0[D_004C34F0].pos);
            cpv(vec, (Vec4XyzwA *)&D_004C14B0[D_004C34F0].vec);
            D_004C14B0[D_004C34F0].kind = que->kind;
            D_004C14B0[D_004C34F0].btlid = que->btlid;
            D_004C14B0[D_004C34F0].obj.en = (SubCharacter *)((s32)que->sc);
            D_004C34F0++;
            break;
        }
    }
}
