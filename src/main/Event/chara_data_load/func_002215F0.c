#include "Event/chara_data_load_local.h"
/* CFLAGS: -O2,p */
/* charaDataRead: a name of ours, the original name is not known */
/* chara_data_load.c: load a file into the page area and register it */
int FcGetFileSize(int file);            /* FcGetFileSize */
char *charaDataAlloc(int size);
void CharaDeleteNoUseOne(void);
void LoadBgEventFileLoad(int file, char *addr);
void FcRead(int file, char *addr);
extern LoadSlot stage_anim[8];

char *charaDataRead(int file, int mode) {
    char *p;
    int size;
    int i;

    size = (FcGetFileSize(file) + 0x1FFF) & ~0x1FFF;
    while (1) {
        p = charaDataAlloc(size);
        if (p != 0) {
            break;
        }
        CharaDeleteNoUseOne();
    }
    if (mode & 4) {
        LoadBgEventFileLoad(file, p);
    } else {
        FcRead(file, p);
    }
    i = 0;
    while (i < 8) {
        if (stage_anim[i].addr == 0) {
            break;
        }
        i++;
        asm { nop }
    }
    stage_anim[i].addr = p;
    stage_anim[i].size = size;
    if (mode & 0x100) {
        stage_anim[i].flag = 1;
    } else {
        stage_anim[i].flag = 0;
    }
    return p;
}
