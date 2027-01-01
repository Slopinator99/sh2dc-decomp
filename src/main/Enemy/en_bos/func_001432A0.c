/* CFLAGS: -O1,p */
/* enBOSCheckPlayerLastBullet (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 func_00145DF0();
s32 shGetDF();
extern s32 D_011377EC;
f32 func_00206960(void);

s32 enBOSCheckPlayerLastBullet(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    if (func_00145DF0() == 0) {
        return 0;
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    temp_v0 = (s32)((f32)M2C_FIELD(arg0, s32 *, 0xF0) - func_00206960());
#else
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xF0) - shGetDF();
#endif
    M2C_FIELD(arg0, s32 *, 0xF0) = temp_v0;
    if (temp_v0 > 0) {
        return 0;
    }
    temp_v1 = M2C_FIELD(arg0, void **, 0xD0);
    if ((temp_v1 != NULL) && (M2C_FIELD(temp_v1, s8 *, 0) != 0) && (M2C_FIELD(temp_v1, s8 *, 2) < 2)) {
        M2C_FIELD(temp_v1, s8 *, 2) = 2;
    }
    D_011377EC |= 0x04000000;
    return 1;
}
