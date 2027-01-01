/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect2/hh_class_water_15.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002BDE38();
extern s8 *D_0039C250;
extern s8 *D_0039C2E0;
extern s8 *D_0039C370;
extern s8 *D_0039C400;
extern s8 *D_0039C460;
extern s8 *D_0039C464;
extern s8 *D_0039C490;
extern s8 *D_0039C494;
extern s8 *D_0039C4C0;
extern s8 *D_0039C4C4;

typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
extern V D_011F6730;

s32 func_00256CD0(HH_Object_Water_15 *arg0) {
    V a;
    s8 *p3;
    s8 *p2;
    s8 *p1;
    s8 *p0;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    a = D_011F6730;
    func_002BDE38((s8 *)arg0 + 0x20, &a);
    M2C_FIELD(arg0, s32 *, 0x18BC) = 0;
    arg0->Area_Enable_Table[0] = 0;
    arg0->Area_Enable_Table[1] = 0;
    arg0->Area_Enable_Table[2] = 0;
    M2C_FIELD(arg0, s8 **, 0x18AC) = p0 = (s8 *)arg0 + 0x6C0;
    M2C_FIELD(arg0, s8 **, 0x18B0) = p1 = (s8 *)arg0 + 0xAD4;
    M2C_FIELD(arg0, s8 **, 0x18B4) = p2 = (s8 *)arg0 + 0x1248;
    M2C_FIELD(arg0, s8 **, 0x18B8) = p3 = (s8 *)arg0 + 0x168C;
    D_0039C250 = p0;
    D_0039C2E0 = p1;
    D_0039C370 = p2;
    D_0039C400 = p3;
    D_0039C460 = p0;
    D_0039C490 = p1;
    D_0039C464 = p1;
    D_0039C494 = p2;
    D_0039C4C0 = p1;
    D_0039C4C4 = p3;
    return 1;
}
