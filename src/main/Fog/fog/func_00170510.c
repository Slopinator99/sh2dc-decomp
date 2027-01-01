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
FOG_OBJ_DATA* fogGetObj();
extern FOG_OBJ_DATA sh2_attack_list[];
extern short D_005BA3E8;

FOG_OBJ_DATA *fogGetObj(u64 ID) {
    FOG_OBJ_DATA *p;
    s32 n;

    p = sh2_attack_list;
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
