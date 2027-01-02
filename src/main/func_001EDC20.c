/* CFLAGS: -O2,p */
/* roomLoadStep: a name of ours, the original name is not known */
#include "types.h"
#include "stage_data.h"

#define NULL ((void *)0)
typedef Stage_Draw Stage_Draw;
void enEfctClear();
void vcInitCamera();
void map_DATA_LOAD();
int RoomNameJms();
int RoomName(int glb_crd, float pos_x, float pos_z);
int BgIsOut();
void ConnectCharaWorkAdminOut();
void ConnectCharaWorkAdminIn();
void ConnectCharaWorkAdminClear();
void EFCTDelRainDrop();
void rainDeleteTasks();
void CharaDataLoadRoom();
void HH_Class_Object_Initialize();
unsigned int HH_Effect_Object_Texture_DesignateEntryLevel_Initialize();
void loadBgCAM_vcReset();
extern f32 D_01101980;
extern Stage_Data* stage;
extern u32 D_011377B0;
s32 playerWorkInit();
s32 mariaRoomInit();
s32 rainSetTasks();
extern f32 D_011C1460;
extern f32 D_011C1468;

s32 roomLoadStep(void) {
    s32 temp_v0;
    void (*temp_v0_2)();
    void *d;
    void *s;

    CharaDataLoadRoom(RoomName(0, D_011C1460, D_011C1468));
    map_DATA_LOAD(0);
    HH_Effect_Object_Texture_DesignateEntryLevel_Initialize(3);
    HH_Class_Object_Initialize();
    ConnectCharaWorkAdminClear();
    if (BgIsOut(stage->glb_crd) == 0) {
        ConnectCharaWorkAdminIn();
    } else {
        ConnectCharaWorkAdminOut(0);
    }
    playerWorkInit();
    if ((D_011377B0 >> 0xF) & 1) {
        mariaRoomInit();
    }
    d = &D_01101980;
    s = &D_011C1460;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    enEfctClear();
    vcInitCamera(NULL);
    loadBgCAM_vcReset();
    EFCTDelRainDrop();
    rainDeleteTasks();
    temp_v0 = RoomNameJms();
    switch (temp_v0) {
    case 0x71:
    case 0x68:
    case 0x69:
    case 0x6B:
    case 0x7A:
    case 0x7C:
    case 0x7E:
    case 0x80:
    case 0x82:
    case 0x85:
        rainSetTasks(4, 0);
        break;
    case 0xAE:
    case 0xB8:
    case 0xB9:
    case 0xB1:
    case 0xB2:
    case 0xB3:
    case 0xB4:
    case 0xB5:
        rainSetTasks(4, 1);
        break;
    }
    temp_v0_2 = stage->room_init;
    if (temp_v0_2 != NULL) {
        temp_v0_2();
    }
    return 1;
}
