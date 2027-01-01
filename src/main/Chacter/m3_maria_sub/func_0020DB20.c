/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
/* MariaCheckDamage (src/Chacter/m3_maria_sub.c, beta debug symbols) */
void func_0020A4A0(void);
void func_001250C0(SubCharacter *o);
int func_0020CAD0(void);
void func_0020A220(int a, void *w);
void func_0020A1A0(int *p, int n);
int func_002C1DF0(float f);
void func_00286880(int a, int b);
short func_0020C870(SubCharacter *o);
extern unsigned char D_011C1C97;
extern unsigned char D_011C1C8F;
extern unsigned char D_011C1C90;
extern unsigned char D_011C1C8E;
extern short D_011C1C8C;
extern char D_011C1900[];
extern int D_011C1A3C;
extern float D_011C1D80;
extern int D_011C1C84;
extern int D_011C1C88;

void func_0020DB20(SubCharacter *o) {
    register float *s;
    register float *d;

    func_0020A4A0();
    D_011C1C97 = 0;
    d = &o->b_pos.x;
    s = &o->pos.x;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    d = &o->b_rot.x;
    s = &o->rot.x;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    func_001250C0(o);
    if (o->battle.damage || func_0020CAD0() != 0) {
        if (D_011C1C8F == 0 && D_011C1C90 == 0) {
            if (o->battle.id >= V2001(0x1F, 0x19) && o->battle.id < V2001(0x2A, 0x24)) {
                o->battle.damage = 0.0f;
            } else {
                D_011C1C8F = 1;
                D_011C1C8E = 0;
                {
                    int m = 6;
                    func_0020A220(m, D_011C1900);
                }
                func_0020A1A0(&D_011C1A3C, 0x100);
                (void)(o->battle.id >= V2001(0x1F, 0x19) && o->battle.id < V2001(0x2A, 0x24));
                if (o->battle.damage) {
                    if (o->battle.id >= 8 && o->battle.id < V2001(0x1F, 0x19)) {
                        o->battle.damage *= 0.1f;
                    }
                    o->battle.hp -= o->battle.damage;
                    func_00286880(o->battle.id, func_002C1DF0(o->battle.damage));
                    switch (o->battle.id) {
                    case 1:
                    case 2:
                    case 4:
                    case 6:
                    case 0x13:
                    case 0x14:
                    case 0x15:
                    case 0x16:
                    case V2001(0x32, 0x2C):
                    case V2001(0x33, 0x2D):
                        D_011C1C90 = 1;
                        break;
                    }
                    if (o->battle.hp <= 0.0f) {
                        D_011C1C90 = 1;
                    }
                }
                D_011C1C8C = func_0020C870(o);
                o->battle.damage = 0.0f;
            }
        }
    }
    if (o->battle.damage) {
        if (o->battle.id >= 8 && o->battle.id < V2001(0x1F, 0x19)) {
            o->battle.damage *= 0.1f;
        }
        o->battle.hp -= o->battle.damage;
    }
    o->battle.hp += D_011C1D80;
    o->battle.hp = o->battle.hp < 0.0f ? 0.0f : (o->battle.hp > o->battle.hp_max ? o->battle.hp_max : o->battle.hp);
    o->battle.hp_rate = 100.0f * o->battle.hp / o->battle.hp_max;
    o->battle.damage = 0.0f;
    o->battle.shock = 0.0f;
    D_011C1C84 = D_011C1C84 < 0 ? 0 : (D_011C1C84 > D_011C1C88 ? D_011C1C88 : D_011C1C84);
}
