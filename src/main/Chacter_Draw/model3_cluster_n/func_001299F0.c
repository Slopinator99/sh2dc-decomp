/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; } Pk;
extern s32 model_common_work;
extern s8 D_00451680[];
extern s8 model3_junk[];
void sceVif0PkInit(Pk *, u64);
void sceVif0PkCall(Pk *, s8 *, s32);
void sceVif0PkEnd(Pk *, s32);
void sceVif0PkTerminate(Pk *);
void ktVif0Send(void *, s32);
void LoadProgram(void) {
    Pk pk;
    s8 *p;

    if (model_common_work == 0) {
        sceVif0PkInit(&pk, ((u64)D_00451680 & 0x0FFFFFFF) | 0x20000000);
        p = model3_junk;
        sceVif0PkCall(&pk, p, 0);
        sceVif0PkEnd(&pk, 0);
        sceVif0PkTerminate(&pk);
        model_common_work = 1;
    }
    ktVif0Send(D_00451680, 1);
}
