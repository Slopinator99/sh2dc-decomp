/* CFLAGS: -O2,p */
/* shadowIsSpecialRoom: a name of ours, the original name is not known */
#include "version.h"
void get_map_id(int *glb_coord, int *map_id);

int shadowIsSpecialRoom(void) {
    int glb_coord;
    int map_id;

    get_map_id(&glb_coord, &map_id);
    switch (glb_coord) {
    case 7:
        if (map_id == 1) {
            return 0;
        }
        break;
    case 9:
        switch (map_id) {
        case 42:
            return 0;
        }
        break;
    case 12:
        if (map_id == 25) {
            return 0;
        }
        if (map_id == 91) {
            return 4;
        }
        break;
#ifndef VERSION_2001
    case 16:
#endif
        if (map_id == 69) {
            return 0;
        }
        break;
    }
    return 9;
}
