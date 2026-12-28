/* CFLAGS: -O2,p */
/* enARMSoundSigns (src/Enemy/en_arm.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
typedef struct {
    char pad0[0x20];
    char *obj;          /* 0x20 */
    char pad24[0xEB - 0x24];
    signed char sign;   /* 0xEB */
    signed char timer;  /* 0xEC */
} ArmWork;
int shGetDF(void);
int enCalcTimer(int a);
int shRandI(void);

#ifdef VERSION_2001
void enSoundCall(int id, float vol, void *pos);
#else
void enSoundCall(float vol, int id, void *pos);
#endif


void enARMSoundSigns(ArmWork *e) {
    int r;

    if ((e->timer -= (signed char)shGetDF()) <= 0) {
        e->timer = enCalcTimer(60);
        do {
            r = (shRandI() >> 20) & 3;
        } while (r == e->sign);
        e->sign = r;
        
#ifdef VERSION_2001
        enSoundCall(r + 0x2FE2, 1.0f, e->obj + 0x20);
#else
enSoundCall(1.0f, r + 0x2FE2, e->obj + 0x20);
#endif

    }
}
