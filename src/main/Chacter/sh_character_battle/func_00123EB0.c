#include "sub_character.h"
typedef void (*F)(void *, int, int, int);
void shGetEnemyIKEAttackPos(SubCharacter *, int, int, int);
void shGetEnemyMKNAttackPos(SubCharacter *, int, int, int);
void shGetEnemyPAPAttackPos(SubCharacter *, int, int, int);
void shGetEnemyREDAttackPos(SubCharacter *, int, int, int);
void shGetEnemySCUAttackPos(SubCharacter *, int, int, int);
void shGetEnemyEDBAttackPos(SubCharacter *, int, int, int);
void shGetEnemyNSEAttackPos(SubCharacter *, int, int, int);
void shGetEnemyTYUAttackPos(SubCharacter *, int, int, int);
void shGetEnemyBOSAttackPos(SubCharacter *, int, int, int);
void shGetEnemyONIAttackPos(SubCharacter *, int, int, int);
void shGetEnemyARMAttackPos(SubCharacter *, int, int, int);
void shGetEnemyAttackStartPos(SubCharacter *a0, int a1, int a2, int a3) {
    switch (a0->kind) {
    case 0x200:
        shGetEnemySCUAttackPos(a0, a2, a3, a1);
        break;
    case 0x201:
        shGetEnemyMKNAttackPos(a0, a2, a3, a1);
        break;
    case 0x207:
    case 0x20B:
        shGetEnemyNSEAttackPos(a0, a2, a3, a1);
        break;
    case 0x208:
        shGetEnemyREDAttackPos(a0, a2, a3, a1);
        break;
    case 0x209:
        shGetEnemyONIAttackPos(a0, a2, a3, a1);
        break;
    case 0x205:
        shGetEnemyEDBAttackPos(a0, a2, a3, a1);
        break;
    case 0x204:
        shGetEnemyPAPAttackPos(a0, a2, a3, a1);
        break;
    case 0x202:
        shGetEnemyTYUAttackPos(a0, a2, a3, a1);
        break;
    case 0x203:
        shGetEnemyIKEAttackPos(a0, a2, a3, a1);
        break;
    case 0x206:
        shGetEnemyBOSAttackPos(a0, a2, a3, a1);
        break;
    case 0x20A:
        shGetEnemyARMAttackPos(a0, a2, a3, 0);
        shGetEnemyARMAttackPos(a0, a2, a3, 1);
        break;
    }
}
