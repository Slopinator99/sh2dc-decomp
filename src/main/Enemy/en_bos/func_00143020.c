/* enBOSCtrlAttack2 (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "version.h"
typedef struct S {
    char pad[2];
    char b2;
    char b3;
    char pad2[0x10];
    int f14;
} S;

int enCheckDamage();
int enBOSCheckDamage(S *);
void func_00143BA0(S *, int);
void enAttackStart(S *);
void enFlagSetCritical(S *);
void enAttackCheck(S *, int);
void enFlagResetCritical(S *);
void func_001437C0(S *);

void enBOSCtrlAttack2(S *a0) {
    if (enCheckDamage() != 0) {
        switch (enBOSCheckDamage(a0)) {
#ifdef VERSION_2001
        case 1:
            do {
                a0->b2 = 1;
                a0->b3 = 0;
            } while (0);
        case 2:
            return;
        }
    }
#else
        case 1:
            a0->b2 = 1;
            a0->b3 = 0;
            return;
        case 2:
            return;
        }
    }
#endif
    switch (a0->b3) {
    case 0:
        func_00143BA0(a0, 7);
        enAttackStart(a0);
        enFlagSetCritical(a0);
        a0->b3++;
    case 1:
        enAttackCheck(a0, V2001(0x43, 0x3D));
        if (a0->f14 == -1) {
            a0->b2 = 0;
            a0->b3 = 0;
            enFlagResetCritical(a0);
        }
    }
    func_001437C0(a0);
}
