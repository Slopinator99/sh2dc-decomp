/* enSoundSetQueue (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern int enLocalWork_SoundQueueNum;
extern char enLocalWork_Data[];

void enSoundSetQueue(int a, int b, float c, float d) {
    int i = enLocalWork_SoundQueueNum;
    char *e;
    if (i < 8) {
        enLocalWork_SoundQueueNum = i + 1;
        e = enLocalWork_Data + (i << 4);
        S32(e, 0x2340) = a;
        S32(e, 0x2344) = b;
        F32(e, 0x2348) = c;
        F32(e, 0x234C) = d;
    }
}
