/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

s32 MakeVu1PartTransferPacket();
s32 modelSendVu1Lights();
s32 MakeDrawPacket();
s32 sceVif1PkCnt();
void sceVif1PkRef(s32, s32, s32, s32, s32, s32);
s8 *sceVif1PkReserve(s32, s32);
s32 sceVif1PkAddCode();
s32 sceVif1PkAddData();
extern s32 D_004527C0;
extern s32 D_00453800;
extern s32 D_00453808;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ f32 blinn_param;
} BlinnPacket;
void DrawPart1(Part *arg0, s32 arg1) {
    f32 v0;
    f32 v1;
    f32 v2;
    f32 v3;
    s32 n;
    BlinnPacket *q;
    s32 t;
    s32 a;
    s32 c;

    D_00453808 = 0x1F0;
    if (arg0->xtop == D_00453800) {
        sceVif1PkCnt(arg1, 0);
        sceVif1PkAddCode(arg1, 0x11000000);
    }
    D_00453800 = arg0->xtop;
    MakeVu1PartTransferPacket(arg0, arg1);
    sceVif1PkCnt(arg1, 0);
    sceVif1PkAddCode(arg1, arg0->xtop | 0x04000000);
    sceVif1PkAddCode(arg1, 0x11000000);
    sceVif1PkAddCode(arg1, D_00453808 | 0x6C010000);
    if (arg0->shading_type == 1) {
        v0 = arg0->diffuse[0];
        t = *(s32 *)&v0;
        sceVif1PkAddData(arg1, t);
        v1 = arg0->diffuse[1];
        t = *(s32 *)&v1;
        sceVif1PkAddData(arg1, t);
        v2 = arg0->diffuse[2];
        t = *(s32 *)&v2;
        sceVif1PkAddData(arg1, t);
        v3 = 128.0f;
        t = *(s32 *)&v3;
        sceVif1PkAddData(arg1, t);
    } else {
        sceVif1PkAddData(arg1, 0);
        sceVif1PkAddData(arg1, 0);
        sceVif1PkAddData(arg1, 0);
        sceVif1PkAddData(arg1, 0);
    }
    sceVif1PkAddCode(arg1, 0x14000006);
    D_00453808 ^= 0x200;
    switch (arg0->shading_type) {
    case 1:
        break;
    case 2:
    case 3:
    case 4:
        modelSendVu1Lights(arg0, arg1);
        break;
    }
    if (arg0->envmap_param != 0) {
        sceVif1PkRef(arg1, D_004527C0 + 0x4C0, 6, 0x01000101, D_00453808 | 0x6C060000, 0);
        sceVif1PkCnt(arg1, 0);
        sceVif1PkAddCode(arg1, D_00453808 | 0x04000000);
        sceVif1PkAddCode(arg1, 0x14000010);
        D_00453808 ^= 0x200;
    }
    if (arg0->shading_type == (n = 4)) {
        a = D_004527C0 + 0x540;
        c = 0x01000101;
        sceVif1PkRef(arg1, a, n, c, D_00453808 | 0x6C040000, 0);
        sceVif1PkCnt(arg1, 0);
        sceVif1PkAddCode(arg1, 0x01000101);
        sceVif1PkAddCode(arg1, (D_00453808 + 4) | 0x6C010000);
        q = (BlinnPacket *)sceVif1PkReserve(arg1, 4);
        q->blinn_param = arg0->blinn_param;
        sceVif1PkAddCode(arg1, D_00453808 | 0x04000000);
        sceVif1PkAddCode(arg1, 0x14000012);
        D_00453808 ^= 0x200;
    }
    MakeDrawPacket(arg0, arg1);
}
