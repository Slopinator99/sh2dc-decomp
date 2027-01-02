/* skeltonSetUntouchGroupD: a name of ours, the original name is not known */
#include "sub_character.h"
#include "version.h"
void skeltonSetUntouchGroupD(shSkelton *a0) {
    *(int *)&a0[40].untouchable = 1;
    *(int *)&a0[39].untouchable = 1;
    *(int *)&a0[38].untouchable = 1;
    *(int *)&a0[37].untouchable = 1;
    *(int *)&a0[36].untouchable = 1;
    *(int *)&a0[35].untouchable = 1;
    *(int *)&a0[34].untouchable = 1;
    *(int *)&a0[33].untouchable = 1;
    *(int *)&a0[32].untouchable = 1;
    *(int *)&a0[31].untouchable = 1;
    *(int *)&a0[30].untouchable = 1;
    *(int *)&a0[29].untouchable = 1;
    *(int *)&a0[28].untouchable = 1;
    *(int *)&a0[27].untouchable = 1;
    *(int *)&a0[26].untouchable = 1;
    *(int *)&a0[25].untouchable = 1;
    *(int *)&a0[24].untouchable = 1;
    *(int *)&a0[23].untouchable = 1;
    *(int *)&a0[22].untouchable = 1;
    *(int *)&a0[21].untouchable = 1;
    *(int *)&a0[20].untouchable = 1;
    *(int *)&a0[19].untouchable = 1;
    *(int *)&a0[18].untouchable = 1;
    *(int *)&a0[17].untouchable = 1;
    *(int *)&a0[16].untouchable = 1;
    *(int *)&a0[15].untouchable = 1;
    *(int *)&a0[14].untouchable = 1;
    *(int *)&a0[13].untouchable = 1;
    *(int *)&a0[12].untouchable = 1;
    *(int *)&a0[11].untouchable = 1;
    *(int *)&a0[10].untouchable = 1;
    *(int *)&a0[9].untouchable = 1;
    *(int *)&a0[8].untouchable = 1;
    *(int *)&a0[5].untouchable = 1;
    *(int *)&a0[4].untouchable = 1;
    *(int *)&a0[3].untouchable = 1;
    *(int *)&a0[2].untouchable = 1;
    *(int *)&a0[1].untouchable = 1;
    *(int *)&a0[0].untouchable = 1;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    *(int *)&a0[7].untouchable = 0;
#endif
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    *(int *)&a0[6].untouchable = 0;
#endif
}
