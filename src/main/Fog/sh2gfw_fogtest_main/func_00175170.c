/* sh2gfw_send_fogtex (src/Fog/sh2gfw_fogtest_main.c, beta debug symbols, exact) */
#include "types.h"

s64 *fogTex0Adr();
s64 HH_Effect_Object_Texture_GS_Register_Tex0_Get();

void sh2gfw_send_fogtex(void) {
    s64 *temp_s0;

    temp_s0 = fogTex0Adr();
    *temp_s0 = HH_Effect_Object_Texture_GS_Register_Tex0_Get(1, 0);
}
