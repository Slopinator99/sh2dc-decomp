/* DeleteEnemyWork (src/Event/chara_admin.c, beta debug symbols, align) */

#include "stage_data.h"
extern Stage_Data *stage;

void DeleteEnemyWorkOut(void);
void DeleteEnemyWorkIn(void);

void DeleteEnemyWork(void) {
    switch (stage->glb_crd) {
    default:
        DeleteEnemyWorkIn();
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        DeleteEnemyWorkOut();
        break;
    }
}
