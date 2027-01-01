/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

s32 AlwaysTexture_Initialize();
typedef struct { s32 a; s8 pad[28]; } T_D_0039DB00;
extern T_D_0039DB00 D_0039DB00[];

s32 HH_Effect_Object_Texture_AlwaysTexture_Initialize(void) {
    s32 *temp_a0;
    u32 var_a1;
    for (var_a1 = 0; var_a1 < V2001(0x19, 0x18); var_a1++) {
        temp_a0 = &D_0039DB00[var_a1].a;
        if (*temp_a0 == 1) {
            AlwaysTexture_Initialize(temp_a0, var_a1);
            break;
        }
    }
    return 1;
}
