/* CFLAGS: -O2,p */
/* drawEnvGetShadowLight: a name of ours, the original name is not known */
#include "version.h"
#include "sh2_types.h"
typedef struct {
    int x;
} Inf;
extern DrawEnvData *NowDrawEnvData;
extern unsigned char D_0123626C;
Inf *drawEnvGetCurrent(void);

int drawEnvGetShadowLight(void) {
    if (NowDrawEnvData->map_id_name == -1) {
        switch (drawEnvGetCurrent()->x) {
        case 0xA00E6:
            return 50;
        }
        return 80;
    }
    if (NowDrawEnvData->ShadowColor == -1) {
#ifndef VERSION_2001
        if (D_0123626C == 1) {
            return 40;
        }
#endif
        return 80;
    }
    return NowDrawEnvData->ShadowColor;
}
