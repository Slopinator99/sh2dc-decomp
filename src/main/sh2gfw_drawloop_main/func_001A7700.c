/* Draw_Character_And_Shadow (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"

s32 sh2gfw_Exec_AnimeAndCollision();
s32 sh2gfw_Exec_Character_Draw();
s32 sh2gfw_Exec_Character_Draw_ShadowOnly();
s32 EFCTDoTask();
s32 EFCTKickPacket();
s32 drawMakeClearPacket();
s32 sh2gfw_ShadowControl_Main();
s32 sh2gfw_test_MakeNoise();
s32 sh2gfw_Get_NightOrDay();
s32 Exec_PreDraw_OVfunc();
s32 shadowIsSkipDemo();
s32 HH_Class_Object_Execute();
s32 HH_Class_Object_Packet_Kick();
s32 HH_Effect_Object_Texture_TransportPriority_Initialize();
s32 HH_Effect_Object_Texture_Send();
s32 HH_Effect_Object_Texture_Sync();
s32 HH_Effect_Object_Texture_Finish();
extern s32 D_00E82A20;

void Draw_Character_And_Shadow(void) {
    *(volatile s32 *)0x10000000;
    Exec_PreDraw_OVfunc();
    if (shadowIsSkipDemo() != 0) {
        sh2gfw_Exec_AnimeAndCollision();
        sh2gfw_Exec_Character_Draw(&D_00E82A20, 1);
        drawMakeClearPacket();
        HH_Effect_Object_Texture_TransportPriority_Initialize();
        HH_Effect_Object_Texture_Send();
        HH_Class_Object_Execute();
        EFCTDoTask();
        HH_Effect_Object_Texture_Sync();
        HH_Class_Object_Packet_Kick();
        EFCTKickPacket();
        HH_Effect_Object_Texture_Finish();
        sh2gfw_test_MakeNoise();
        sh2gfw_ShadowControl_Main();
        return;
    }
    sh2gfw_Exec_AnimeAndCollision();
    sh2gfw_Exec_Character_Draw_ShadowOnly();
    if (sh2gfw_Get_NightOrDay() != 0) {
        sh2gfw_ShadowControl_Main();
    }
    sh2gfw_Exec_Character_Draw(&D_00E82A20, 0);
    drawMakeClearPacket();
    HH_Effect_Object_Texture_TransportPriority_Initialize();
    HH_Effect_Object_Texture_Send();
    HH_Class_Object_Execute();
    EFCTDoTask();
    HH_Effect_Object_Texture_Sync();
    HH_Class_Object_Packet_Kick();
    EFCTKickPacket();
    HH_Effect_Object_Texture_Finish();
    sh2gfw_test_MakeNoise();
}
