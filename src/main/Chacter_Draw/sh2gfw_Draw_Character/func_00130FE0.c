/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 kind; s8 p4[0x18]; s32 u1C; s8 p20[0x74]; } T;
extern SubCharacter *D_00406594; extern T D_0064FE30[]; s32 Check_Draw_Chara(SubCharacter *); void charaDrawOneShadow(s32, s32, SubCharacter *); void Draw_Jms_Shadow(s32, T *, SubCharacter *);
static inline s32 r1(s32 k) { if (k >= 0x104 && k <= 0x1FF) return 1; return 0; }
static inline s32 r2(s32 k) { if (k >= 0x200 && k <= 0x2FF) return 1; return 0; }
static inline s32 r3(s32 k) { if (k >= 0x400 && k <= 0x5FF) return 1; V2001(if ((u32)(k - 0x809) <= 1 || (u32)(k - 0x829) <= 1) return 1;, ) return 0; }
static inline s32 r5(s32 k) { if (k >= 0x800 && k <= 0x808) return 1; if (k >= 0x820 && k <= 0x828) return 1; return 0; }
V2001(, s32 shadowLightFindForChara(); void sh2shd_Draw_ShadowChar();)
void sh2gfw_Exec_Character_Draw_ShadowOnly(void) {
    s32 i;
    SubCharacter *s;
    s32 ix;
    V2001(, s32 iy;)
    s32 k;

    for (s = D_00406594; s; s = s->next) {
        if (s->status & 0x10) {
            for (i = 0; i < 0x34; i++) {
                if (s->kind == D_0064FE30[i].kind && Check_Draw_Chara(s)) {
                    k = s->kind;
                    if (r1(k) || r2(k) || r3(k)) {
                        if (D_0064FE30[i].u1C) {
#ifdef VERSION_2001
                            f32 a[4], b[4], c[4];
                            s32 n = shadowLightFindForChara(1, a, b, c, s);
                            if (n >= 0) {
                                sh2shd_Draw_ShadowChar(s, D_0064FE30[i].u1C, (u16)s->kind, *(u16 *)(s8 *)&s->id, (s16)n, a, b, c);
                            }
#else
                            charaDrawOneShadow(i, 1, s);
#endif
                        }
                    } else {
                        if (k >= 0x100 && k <= 0x103) {
                            ix = 1;
                        }
#ifdef VERSION_2001
                        if (ix) goto on;
                        if (k >= 0x800 && k <= V2001S(0, 0x82B, 0x829)) {
                            iy = 1;
                        }
                        if (iy) {
                        on:
#else
                        if (ix || r5(k)) {
#endif
                            Draw_Jms_Shadow(1, &D_0064FE30[i], s);
                        }
                    }
                }
            }
        }
    }
}
