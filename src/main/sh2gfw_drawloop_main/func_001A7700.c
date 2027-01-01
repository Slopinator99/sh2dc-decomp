/* Draw_Character_And_Shadow (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"

s32 sh2gfw_Exec_AnimeAndCollision();
s32 func_00130D10();
s32 sh2gfw_Exec_Character_Draw_ShadowOnly();
s32 EFCTDoTask();
s32 EFCTKickPacket();
s32 func_0017C640();
s32 sh2gfw_ShadowControl_Main();
s32 func_0017DFD0();
s32 sh2gfw_Get_NightOrDay();
s32 Exec_PreDraw_OVfunc();
s32 func_001A7BA0();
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
    if (func_001A7BA0() != 0) {
        sh2gfw_Exec_AnimeAndCollision();
        func_00130D10(&D_00E82A20, 1);
        func_0017C640();
        HH_Effect_Object_Texture_TransportPriority_Initialize();
        HH_Effect_Object_Texture_Send();
        HH_Class_Object_Execute();
        EFCTDoTask();
        HH_Effect_Object_Texture_Sync();
        HH_Class_Object_Packet_Kick();
        EFCTKickPacket();
        HH_Effect_Object_Texture_Finish();
        func_0017DFD0();
        sh2gfw_ShadowControl_Main();
        return;
    }
    sh2gfw_Exec_AnimeAndCollision();
    sh2gfw_Exec_Character_Draw_ShadowOnly();
    if (sh2gfw_Get_NightOrDay() != 0) {
        sh2gfw_ShadowControl_Main();
    }
    func_00130D10(&D_00E82A20, 0);
    func_0017C640();
    HH_Effect_Object_Texture_TransportPriority_Initialize();
    HH_Effect_Object_Texture_Send();
    HH_Class_Object_Execute();
    EFCTDoTask();
    HH_Effect_Object_Texture_Sync();
    HH_Class_Object_Packet_Kick();
    EFCTKickPacket();
    HH_Effect_Object_Texture_Finish();
    func_0017DFD0();
}
