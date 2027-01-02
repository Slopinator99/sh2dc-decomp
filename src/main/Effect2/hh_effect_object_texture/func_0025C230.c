/* CFLAGS: -O2,p */
/* TextureContext_DesignateEntryLevel_EntryCheck (src/Effect2/hh_effect_object_texture.c, beta debug symbols) */
typedef struct {
    int Register_Texture_ID;
    int pFileID;
    int level;              /* 0x08 */
    int pad0C;
    unsigned int num;       /* 0x10 */
    int *list;              /* 0x14 */
    int (*check)(void);     /* 0x18 */
} TexContext;
int RoomNameJms(void);

int TextureContext_DesignateEntryLevel_EntryCheck(int level, TexContext *c) {
    int r = 0;
    int found;
    int id;
    unsigned int i;

    switch (level) {
    case 2:
        switch (c->level) {
        case 2:
        case 4:
            if (c->check != 0) {
                if (c->check() != 0) {
                    r = 1;
                }
            } else {
                r = 1;
            }
            break;
        case 0:
        case 1:
            break;
        }
        break;
    case 3:
        switch (c->level) {
        case 4:
            if (c->check == 0) {
                break;
            }
            if (c->check() != 0) {
                break;
            }
        case 3:
            found = 0;
            id = RoomNameJms();
            for (i = 0; i < c->num; i++) {
                if (id == c->list[i]) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                r = 1;
            }
            break;
        case 0:
        case 1:
            break;
        }
        break;
    case 0:
    case 1:
        break;
    }
    return r;
}
