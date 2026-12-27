/* CFLAGS: -O2,p */
#include "version.h"
void func_00276450(int *glb_coord, int *map_id);

int func_002764C0(void) {
    int glb_coord;
    int map_id;

    func_00276450(&glb_coord, &map_id);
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
