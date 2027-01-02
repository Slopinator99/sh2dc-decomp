/* CFLAGS: -O2,p */
/* Water15_Initialize: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_water_15.h"

s32 sceVu0CopyVector();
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

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x11];
    /* 0x11 */ s8 x11;
} Unk256CD0;
s32 Water15_Initialize(HH_Object_Water_15 *arg0) {
    V a;
    s8 *p3;
    s8 *p2;
    s8 *p1;
    s8 *p0;

    *(s32 *)&arg0->ST_Defference[1] = 0;
    ((Unk256CD0 *)arg0)->x11 = 0;
    a = D_011F6730;
    sceVu0CopyVector((s8 *)arg0 + 0x20, &a);
    *(s32 *)&arg0->Area_WavePostTime[3] = 0;
    arg0->Area_Enable_Table[0] = 0;
    arg0->Area_Enable_Table[1] = 0;
    arg0->Area_Enable_Table[2] = 0;
    *(s8 * *)&arg0->x18AC = p0 = (s8 *)arg0 + 0x6C0;
    *(s8 * *)&arg0->Area_WavePostTime[0] = p1 = (s8 *)arg0 + 0xAD4;
    *(s8 * *)&arg0->Area_WavePostTime[1] = p2 = (s8 *)arg0 + 0x1248;
    *(s8 * *)&arg0->Area_WavePostTime[2] = p3 = (s8 *)arg0 + 0x168C;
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
