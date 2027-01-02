#include "version.h"
typedef struct { void *p; unsigned char t; char pad; unsigned short id; } Ent;
extern Ent D_004065E4[];
extern int sh2_battle_attack_check, D_004065A8;
extern char D_003C1362[];
void shBattleAttackByEnemySlash(void *, int); void shBattleAttackByEnemyStrike(void *, int); void shBattleAttackByEnemyFog(void *, int);
void shBattleAttackByEnemyBite(void *, int); void shBattleAttackByEnemyHug(void *, int); void shBattleAttackByEnemyShot(void *, int);
void shBattleAttackByEnemyNeedle(void *, int); void shBattleAttackByHumanFinish(void *, int); void shBattleAttackByHumanGunshotTypeA(void *, int);
void shBattleAttackByHumanGunshotTypeB(void *, int); void shBattleAttackByHumanFightType(void *, int); void shBattleAttackByHumanFog(void *, int);
void shBattleExecAttackQueue(void) {
    int i = 0;
    void *p;
    int id;
    if (sh2_battle_attack_check == 20) D_004065A8 = 0;
    else D_004065A8 = 1;
    while ((p = D_004065E4[i].p) != 0) {
        id = D_004065E4[i].id;
        if (id >= V2001(42, 36)) {
            switch (*(unsigned short *)(D_003C1362 + (unsigned short)id * 36)) {
            case 1: shBattleAttackByEnemySlash(p, id); break;
            case 2: shBattleAttackByEnemyStrike(p, id); break;
            case 4: shBattleAttackByEnemyFog(p, id); break;
            case 5: shBattleAttackByEnemyBite(p, id); break;
            case 6: shBattleAttackByEnemyHug(p, id); break;
            case 3:
                switch (id) {
                case V2001(0x3A, 0x34): case V2001(0x39, 0x33): case V2001(0x2B, 0x25): shBattleAttackByEnemyShot(p, id); break;
                case V2001(0x2F, 0x29): case V2001(0x31, 0x2B): case V2001(0x37, 0x31): shBattleAttackByEnemyStrike(p, id); break;
                case V2001(0x46, 0x40): case V2001(0x47, 0x41): shBattleAttackByEnemyNeedle(p, id); break;
                }
                break;
            }
        } else if (id >= V2001(31, 25)) {
            shBattleAttackByHumanFinish(p, id);
        } else {
            switch (D_004065E4[i].t) {
            case 1: case 3: V2001(case 9:, ) shBattleAttackByHumanGunshotTypeA(p, id); break;
            case 2: shBattleAttackByHumanGunshotTypeB(p, id); break;
            case 5: case 6: case 7: case 8: V2001(case 10:, ) shBattleAttackByHumanFightType(p, id); break;
            case 4: shBattleAttackByHumanFog(p, id); break;
            }
        }
        i++;
    }
}
