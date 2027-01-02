/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 p0, x71; s8 p2[4]; s16 x76; s8 p8[8]; s16 x80, x82; s8 p14[2]; u8 x86; s8 p17[0x239]; u8 xCC0; s8 p251[V2001(0x3F, 0x37)]; u8 xD00; s8 pD01[3]; u8 xD04; s8 pD05[2]; u8 xD07; s8 pD08[0x14]; s32 xD1C; } St; extern St D_01180A70; typedef struct { u8 p0, x89; s8 p2[6]; s16 x90; } S2; extern S2 D_01137C88; typedef struct { u8 v; s8 p1[19]; } It; extern It D_011803B2[];
s32 shPadGetTrigger(s32, u64); void ItemPutForShelf(void); s32 kind_no(u8); void SeCall(s32, f32, s32); void ItemWeaponReload(u8, s32);
void weapon_command_main(s32 step) {
    switch (step) {
    case 3:
        if (shPadGetTrigger(0, 0x0010000000000000) && D_01180A70.x86 == 0) {
            if (D_01180A70.xD00 != 0 && D_01180A70.x76 == 0) {
            if (D_01180A70.xCC0 == 0) {
                D_01180A70.xCC0 = 8;
            }
            D_01137C88.x90 = D_01137C88.x89;
#ifndef VERSION_2001
            D_01180A70.xD1C = D_01137C88.x89;
#endif
            ItemPutForShelf();
            D_011803B2[kind_no(D_01137C88.x89)].v = 1;
            D_01137C88.x89 = 0;
            D_01180A70.x71 = 1;
            SeCall(0x2712, 1.0f, -30);
            } else {
                D_01137C88.x89 = 0;
                D_01180A70.x71 = 9;
                SeCall(0x2712, 1.0f, -30);
            }
        }
        D_01180A70.x80 = -0x85 - D_01180A70.xD00 * 10;
        D_01180A70.x82 = D_01180A70.xD00;
        break;
    case 4:
        D_01180A70.x80 = -0x8F - D_01180A70.xD00 * 15;
        D_01180A70.x82 = D_01180A70.xD00 + 1;
        if (shPadGetTrigger(0, 0x0010000000000000) && D_01180A70.x86 == 0) {
            if (D_01180A70.xD00 != 0 && D_01180A70.x76 == 0) {
            if (D_01180A70.xCC0 == 0) {
                D_01180A70.xCC0 = 8;
            }
            D_01137C88.x90 = D_01137C88.x89;
#ifndef VERSION_2001
            D_01180A70.xD1C = D_01137C88.x89;
#endif
            ItemPutForShelf();
            D_011803B2[kind_no(D_01137C88.x89)].v = 1;
            D_01137C88.x89 = 0;
            D_01180A70.x71 = V2001(9, 1);
            SeCall(0x2712, 1.0f, -30);
            } else if (D_01180A70.x76 == (u8)D_01180A70.xD00) {
                D_01137C88.x89 = 0;
                D_01180A70.x71 = 9;
                SeCall(0x2712, 1.0f, -30);
            } else {
                ItemWeaponReload(D_01137C88.x89, 1);
                D_01180A70.x71 = 1;
                SeCall(0x2712, 1.0f, -30);
            }
        }
        break;
    }
    if (shPadGetTrigger(0, 0x8800800) || D_01180A70.xD04 == 1) {
        if (D_01180A70.x76 < D_01180A70.x82) {
            D_01180A70.x76++;
            SeCall(0x2710, 1.0f, -30);
        }
    }
    if (shPadGetTrigger(0, 0x4400400) || D_01180A70.xD07 == 1) {
        if (D_01180A70.x76 > 0) {
            D_01180A70.x76--;
            SeCall(0x2710, 1.0f, -30);
        }
    }
}
