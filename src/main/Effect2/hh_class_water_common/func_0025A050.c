/* CFLAGS: -O2,p */
#include "sh2_types.h"
int WaveArea_CurrentArea_CollisionCheck(void *pos, WaveArea_Infomeation *area);

int WaveArea_CurrentArea_Search(void *pos, WaveArea_Infomeation *area, unsigned int num) {
    int found = -1;
    unsigned int i;

    for (i = 0; i < num; i++) {
        if (WaveArea_CurrentArea_CollisionCheck(pos, &area[i])) {
            found = i;
            break;
        }
    }
    return found;
}
