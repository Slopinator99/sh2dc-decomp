#include "sh2_types.h"

typedef struct { int a[3]; } T3;
extern T3 D_002DF870;
void sh2gfw_setREF_TEXFLUSH(void);
void sh2gfw_setREF_gsctl(void *);
int sh2gfw_RotateNext2(shGsAllEnv *shGsEnv) {
    T3 t = D_002DF870;
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl(&shGsEnv->DrawEnv[t.a[shGsEnv->loop3]].giftag_nc);
    return shGsEnv->loop3;
}
