/* enBOSCtrlAttack2 (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "version.h"
#include "enemy_work.h"

int enCheckDamage();
int enBOSCheckDamage(EnLOCAL_DATA *);
void enBOSAnimeSet(EnLOCAL_DATA *, int);
void enAttackStart(EnLOCAL_DATA *);
void enFlagSetCritical(EnLOCAL_DATA *);
void enAttackCheck(EnLOCAL_DATA *, int);
void enFlagResetCritical(EnLOCAL_DATA *);
void enBOSCheckNearPlayer(EnLOCAL_DATA *);

void enBOSCtrlAttack2(EnLOCAL_DATA *a0) {
    if (enCheckDamage() != 0) {
        switch (enBOSCheckDamage(a0)) {
#ifdef VERSION_2001
        case 1:
            do {
                a0->mlv = 1;
                a0->slv = 0;
            } while (0);
        case 2:
            return;
        }
    }
#else
        case 1:
            a0->mlv = 1;
            a0->slv = 0;
            return;
        case 2:
            return;
        }
    }
#endif
    switch (a0->slv) {
    case 0:
        enBOSAnimeSet(a0, 7);
        enAttackStart(a0);
        enFlagSetCritical(a0);
        a0->slv++;
    case 1:
        enAttackCheck(a0, V2001(0x43, 0x3D));
        if (a0->anim_n == -1) {
            a0->mlv = 0;
            a0->slv = 0;
            enFlagResetCritical(a0);
        }
    }
    enBOSCheckNearPlayer(a0);
}
