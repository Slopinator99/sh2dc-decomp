#include "stage_data.h"
extern Stage_Data *stage;
extern unsigned short D_010F6DD8;
int roomFlagCheckStage(int);
int vcRetRoadUsePriority(int a0) {
    switch ((unsigned char)a0) {
    case 2:
        return roomFlagCheckStage(stage->glb_crd) ? 0 : 6;
    case 1:
        return roomFlagCheckStage(stage->glb_crd) ? 0 : 5;
    case 4:
        return 3;
    case 0:
        return 2;
    case 3:
        return 1;
    case 5:
        return (D_010F6DD8 & 0x200) ? 4 : 0;
    }
    return 0;
}
