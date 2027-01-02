/* CharaDataFileSearch (src/Event/chara_data_load.c, beta debug symbols, exact) */
#include "Event/chara_data_load.h"

extern CharaData_StandardList D_00376050[];

int CharaDataFileSearch(union fsFileIndex **file, int kind) {
    int i;

    for (i = 0; D_00376050[i].kind != 0; i++) {
        if (kind == D_00376050[i].kind) {
            file[0] = D_00376050[i].model;
            file[1] = D_00376050[i].animation;
            file[2] = D_00376050[i].shadow;
            return 1;
        }
    }
    return 0;
}
