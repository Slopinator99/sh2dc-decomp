/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 pos[4], dir[4], col[4]; f32 a, b; } SP;
void sh2gde_getspotParams_for_Shadow(f32 *, f32 *, f32 *); void get_map_id(s32 *, s32 *); s32 sh2gfw_Check_JmsSpotOnOff(void); void **loadBgKG2_GetLoadedDataAddrList(void); void sh2shd_add_map(u16, void *, s16, f32 *, f32 *, f32 *); void *sh2shd_exe_shadow(void *);
void *stencil_shadow_main(void *cam) {
    SP spot;
    s32 map;
    s32 glb;
    s32 kind;
    void **list;
    void *addr;
    s32 i;

    sh2gde_getspotParams_for_Shadow(spot.pos, spot.dir, spot.col);
    kind = 0;
    get_map_id(&map, &glb);
    if (map == 0xC && glb == 0x5B) {
        kind = 4;
        spot.dir[0] = 0.07311368f;
        spot.dir[1] = 0.683614f;
        spot.dir[2] = 0.7261726f;
    } else if (map == 9 && glb == 0x2A && sh2gfw_Check_JmsSpotOnOff() == 0) {
        kind = 0;
        spot.pos[0] = -5.835e+04f;
        spot.pos[1] = -7e+02f;
        spot.pos[2] = 19275.0f;
        spot.pos[3] = 1.0f;
        spot.dir[0] = -0.362f;
        spot.dir[1] = 0.769f;
        spot.dir[2] = 0.326f;
        spot.dir[3] = 0.0f;
    }
    list = loadBgKG2_GetLoadedDataAddrList();
    for (i = 0; (addr = *list) != 0; i++, list++) {
        sh2shd_add_map(i, addr, kind, spot.pos, spot.dir, spot.col);
    }
    return sh2shd_exe_shadow(cam);
}
