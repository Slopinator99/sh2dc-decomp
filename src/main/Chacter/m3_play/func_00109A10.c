/* CFLAGS: -O2,p */
/* DATA: 0x2D1C90 */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_003FF8B4; extern u8 D_01236254;
void SCLightOnNowSwitch(SubCharacter *, s32); s32 sh2gfw_Get_NightOrDay(void); s32 LightSpotOnOffCheck(void); void shBattleSetLookArea(SubCharacter *, f32, f32); void shBattleSetFeelArea(SubCharacter *, f32, f32);
#define ROWS V2001(4, 3)
#define ROW(...) __VA_ARGS__
void PlayerSetSearchArea(SubCharacter *p) {
    s32 env;
    f32 lf[ROWS][5] = {
        { 7.0f, 7.0f, 6.0f, 4.5f, 4.0f }, { 5.0f, 5.0f, 3.8f, 3.0f, 2.8f }, { 3.0f, 3.0f, 1.8f, 1.5f, 1.3f }, V2001(ROW({ 6.0f, 6.0f, 5.0f, 4.0f, 3.0f }), ) };
    f32 lr[ROWS][5] = {
        { 7.0f, 7.0f, 6.0f, 4.5f, 4.0f }, { 5.0f, 5.0f, 3.8f, 3.0f, 2.8f }, { 3.0f, 3.0f, 1.8f, 1.5f, 1.3f }, V2001(ROW({ 6.0f, 6.0f, 5.0f, 4.0f, 3.0f }), ) };
    f32 ff[ROWS][5] = {
        { 0.5f, 0.5f, 0.5f, 0.5f, 0.5f }, { 0.3f, 0.3f, 0.3f, 0.3f, 0.3f }, { 0.1f, 0.1f, 0.1f, 0.1f, 0.1f }, V2001(ROW({ 0.5f, 0.5f, 0.5f, 0.5f, 0.5f }), ) };
    f32 fr[ROWS][5] = {
        { 6.5f, 6.5f, 5.0f, 3.0f, 2.5f }, { 4.5f, 4.5f, 3.8f, 3.3f, 2.8f }, { 3.0f, 3.0f, 2.3f, 2.0f, 1.5f }, V2001(ROW({ 5.0f, 5.0f, 4.0f, 3.0f, 2.0f }), ) };
    switch (D_003FF8B4) {
    case 0xAC:
    case 0xAE:
        env = 0;
        SCLightOnNowSwitch(p, 1);
        break;
    default:
        if (sh2gfw_Get_NightOrDay() == 0) {
            env = 0;
            SCLightOnNowSwitch(p, 1);
        } else if (LightSpotOnOffCheck()) {
            env = 1;
            SCLightOnNowSwitch(p, 1);
        } else {
            env = 2;
            SCLightOnNowSwitch(p, 0);
        }
        break;
    }
#ifndef VERSION_2001
    if (p->kind == 0x10E) {
        SCLightOnNowSwitch(p, 1);
        if (sh2gfw_Get_NightOrDay() == 0) {
            env = 0;
            SCLightOnNowSwitch(p, 1);
        } else {
            env = 3;
        }
    }
#endif
    shBattleSetLookArea(p, lf[env][D_01236254], lr[env][D_01236254]);
    shBattleSetFeelArea(p, ff[env][D_01236254], fr[env][D_01236254]);
}
