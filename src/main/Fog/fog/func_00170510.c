/* CFLAGS: -O1,p */
#include "types.h"

#define NULL ((void *)0)
typedef struct FOG_OBJ_DATA FOG_OBJ_DATA;
struct FOG_OBJ_DATA
{
	float pos[4];
	float mv[4];
	int type;
	float rer;
	unsigned long long id;
};
FOG_OBJ_DATA* func_00170510();
extern FOG_OBJ_DATA D_005B8310[];
extern short D_005BA3E8;

FOG_OBJ_DATA *func_00170510(u64 ID) {
    FOG_OBJ_DATA *p;
    s32 n;

    p = D_005B8310;
    n = D_005BA3E8;
    while (n > 0) {
        if (p->id == ID) {
            return p;
        }
        p++;
        n--;
    }
    return NULL;
}
