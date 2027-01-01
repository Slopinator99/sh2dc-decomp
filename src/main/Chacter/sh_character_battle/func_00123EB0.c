typedef void (*F)(void *, int, int, int);
void shGetEnemyIKEAttackPos(void *, int, int, int);
void shGetEnemyMKNAttackPos(void *, int, int, int);
void shGetEnemyPAPAttackPos(void *, int, int, int);
void shGetEnemyREDAttackPos(void *, int, int, int);
void shGetEnemySCUAttackPos(void *, int, int, int);
void shGetEnemyEDBAttackPos(void *, int, int, int);
void shGetEnemyNSEAttackPos(void *, int, int, int);
void shGetEnemyTYUAttackPos(void *, int, int, int);
void shGetEnemyBOSAttackPos(void *, int, int, int);
void shGetEnemyONIAttackPos(void *, int, int, int);
void shGetEnemyARMAttackPos(void *, int, int, int);
void shGetEnemyAttackStartPos(char *a0, int a1, int a2, int a3) {
    switch (*(short *)(a0 + 0x10)) {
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
