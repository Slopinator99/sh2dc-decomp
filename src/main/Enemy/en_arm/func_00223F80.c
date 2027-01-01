/* CFLAGS: -O2,p */
/* enARMSoundSigns (src/Enemy/en_arm.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
int shGetDF(void);
int enCalcTimer(int a);
int shRandI(void);

#ifdef VERSION_2001
void enSoundCall(int id, float vol, void *pos);
#else
void enSoundCall(float vol, int id, void *pos);
#endif


void enARMSoundSigns(EnLOCAL_DATA *e) {
    int r;

    if ((e->u.arm.count -= (signed char)shGetDF()) <= 0) {
        e->u.arm.count = enCalcTimer(60);
        do {
            r = (shRandI() >> 20) & 3;
        } while (r == e->u.arm.signs);
        e->u.arm.signs = r;
        
#ifdef VERSION_2001
        enSoundCall(r + 0x2FE2, 1.0f, (char *)e->scp + 0x20);
#else
enSoundCall(1.0f, r + 0x2FE2, (char *)e->scp + 0x20);
#endif

    }
}
