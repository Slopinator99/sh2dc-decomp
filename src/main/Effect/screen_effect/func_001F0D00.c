/* CFLAGS: -O2,p */
/* RODATA: 0x3C6480 */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
extern u32 D_011C1520; extern s32 D_011C1524, D_011C1528; extern f32 D_011C152C;
/* The Director's Cut has one more argument; no code here uses it but it stays live until the fades are started, so it is
   passed on. Which of them receive it is not known. */
#if defined(VERSION_PAL) && !defined(VERSION_2001)
#define FADE(f, time) f(type, time, arg)
void sh2gfw_Set_FadeOutRetain_Black(u32, f32, s32); void sh2gfw_Set_FadeOut_Black(u32, f32, s32); void sh2gfw_Set_FadeIn_Black(u32, f32, s32); void sh2gfw_Set_FadeOutRetain_White(u32, f32, s32); void sh2gfw_Set_FadeOut_White(u32, f32, s32); void sh2gfw_Set_FadeIn_White(u32, f32, s32); void sh2gfw_Set_FadeOutRetain_Red(f64); void sh2gfw_Set_FadeIn_Red(u32, f32, s32);
#else
#define FADE(f, time) f(time)
void sh2gfw_Set_FadeOutRetain_Black(f32); void sh2gfw_Set_FadeOut_Black(f32); void sh2gfw_Set_FadeIn_Black(f32); void sh2gfw_Set_FadeOutRetain_White(f32); void sh2gfw_Set_FadeOut_White(f32); void sh2gfw_Set_FadeIn_White(f32); void sh2gfw_Set_FadeOutRetain_Red(f64); void sh2gfw_Set_FadeIn_Red(f32);
#endif
#if defined(VERSION_PAL) && !defined(VERSION_2001)
void ScreenEffectFadeStart(u32 type, f32 time, s32 arg) {
#else
void ScreenEffectFadeStart(u32 type, f32 time) {
#endif
    if (time == 0.0f) {
        time = 1.2f;
    }
    switch (type) {
    case 1:
    case 2:
    case 6:
    case 7:
    case 11:
        if (D_011C1520 == 1 || D_011C1520 == 2) {
            return;
        }
        D_011C1520 = 1;
        break;
    case 3:
    case 8:
        if (D_011C1520 == 2) {
            return;
        }
        D_011C1520 = 2;
        break;
    case 4:
    case 9:
    case 12:
        if (D_011C1520 == 3 || D_011C1520 == 0) {
            return;
        }
        D_011C1520 = 3;
        break;
    case 5:
    case 10:
        if (D_011C1520 == 0) {
            return;
        }
        D_011C1520 = 0;
        break;
    case 0:
        break;
    }
    D_011C1524 = type;
    D_011C1528 = 0;
    D_011C152C = time;
    switch (type) {
    case 0: break;
    case 1: FADE(sh2gfw_Set_FadeOutRetain_Black, time); break;
    case 2: FADE(sh2gfw_Set_FadeOut_Black, time); break;
    case 3: FADE(sh2gfw_Set_FadeOut_Black, -1.0f); break;
    case 4: FADE(sh2gfw_Set_FadeIn_Black, time); break;
    case 5: FADE(sh2gfw_Set_FadeIn_Black, -1.0f); break;
    case 6: FADE(sh2gfw_Set_FadeOutRetain_White, time); break;
    case 7: FADE(sh2gfw_Set_FadeOut_White, time); break;
    case 8: FADE(sh2gfw_Set_FadeOut_White, -1.0f); break;
    case 9: FADE(sh2gfw_Set_FadeIn_White, time); break;
    case 10: FADE(sh2gfw_Set_FadeIn_White, -1.0f); break;
    case 11: sh2gfw_Set_FadeOutRetain_Red(time); break;
    case 12: FADE(sh2gfw_Set_FadeIn_Red, time); break;
    }
}
