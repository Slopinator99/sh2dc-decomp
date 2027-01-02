/* CFLAGS: -O2,p */
/* sh2gfw_test_MakeNoise: the original name, found by its place between known functions and by its code */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
extern u32 D_002D6E40; extern s8 Env_ctl[];
#define RND (sd = sd * m + c)
void sh2gfw_test_MakeNoise(void) {
    u32 sd;
    u32 r;
    s32 i;

    sd = D_002D6E40;
    for (i = 0xFFF; i >= 0; i--) {
        u32 m = 0x19660D;
        u32 c = 0x3C6EF35F;

        RND;
        r = sd >> 24;
        RND;
        r = (r << 8) | (sd >> 24);
        RND;
        r = (r << 8) | (sd >> 24);
        RND;
        r = (r << 8) | (sd >> 24);
        ((u32 *)0x70000000)[i] = r;
    }
    D_002D6E40 = sd;
    while (*(volatile u32 *)0x1000D000 & 0x100) {
    }
    *(volatile u32 *)0x1000D020 = 0x400;
    *(volatile u32 *)0x1000D010 = (u32)Env_ctl;
    *(volatile u32 *)0x1000D080 = 0;
    *(volatile u32 *)0x1000D000 = 0x100;
    while (*(volatile u32 *)0x1000D000 & 0x100) {
        for (i = 0; i < 3; i++) {
            sd++;
        }
    }
}
