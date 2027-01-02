/* CFLAGS: -O2,p */
/* filterExec: a name of ours, the original name is not known */
/* RODATA: 0x003C2A10 */
#include "types.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
typedef union { u32 w[4]; u128 q; } Qw __attribute__((aligned(16)));
typedef struct { s16 h0, h2; s8 p4[7]; u8 xB; s8 pC, xD, xE, pF; u8 x10, x11, x12, p13; s8 x14, x15; s8 p16[14]; u8 x24, p25, x26, x27; s8 x28, p29; u8 x2A, x2B; s8 x2C; } St;
extern s32 D_0064F9B0, D_0064F9BC; extern QuadWordU D_002D4A40, D_002D4A50;
St *sh2gfw_Get_FilterCommandParams(void); void d2sSync(s32, s32); void d1sSync(s32, s32); void sh2gfw_Copy_FrameToWork(Qw **); void sh2gfw_Filter_JustCopy2(Qw **); void sh2gfw_Swap_Soft(Qw **, s32, s32, s32, s32, s32, s32); void filterDrawBlur(Qw **, s32, s32, s32, s32); void sh2gfw_Filter_Blur(Qw **, s32); void filterDrawFade(Qw **, s32, s32, s32); void sh2gfw_Fade2(Qw **, s32, s32, s32); void filterDrawGrid(Qw **, s32); void filterDrawColorAdjust(Qw **, s32, QuadWordU *); void sh2gfw_Filter_Retain(Qw **); void sh2gfw_Reset_FilterCommand(void);
void filterExec(Qw *p) {
    St *s = sh2gfw_Get_FilterCommandParams();

    if (s->xE) {
        d2sSync(0, -1);
        d1sSync(0, -1);
        sh2gfw_Copy_FrameToWork(&p);
        s->xE = 0;
    }
    switch (D_0064F9B0) {
    case 5:
        sh2gfw_Filter_JustCopy2(&p);
        p--;
        sh2gfw_Swap_Soft(&p, s->x10, 0x80, s->x14, s->x12, s->x11, 1);
        break;
    case 6:
    case 7:
        sh2gfw_Filter_JustCopy2(&p);
        p--;
        filterDrawBlur(&p, s->x10, s->x11, s->x12, s->x14);
        break;
    case 0:
    case 1:
    case 11:
    case 12:
    case 13:
    default:
        sh2gfw_Filter_JustCopy2(&p);
        break;
    case 2:
        sh2gfw_Filter_JustCopy2(&p);
        p--;
        sh2gfw_Filter_Blur(&p, s->xB);
        break;
    case 3:
    case 4:
        sh2gfw_Filter_JustCopy2(&p);
        p--;
        filterDrawFade(&p, 0, s->xB, s->xD);
        break;
    case 14:
        sh2gfw_Fade2(&p, 0, 1, 0);
        break;
    case 17:
        filterDrawGrid(&p, 1);
        break;
    case 15:
        sh2gfw_Fade2(&p, 0, 0, 0);
        break;
    case 18:
        filterDrawGrid(&p, 0);
        break;
    case 16:
        filterDrawGrid(&p, 2);
        break;
    case 19:
        s->h0 = 0;
        s->h2 = 0;
        sh2gfw_Fade2(&p, 1, 1, 0);
        break;
    case 20:
        s->h0 = 0;
        s->h2 = 0;
        sh2gfw_Fade2(&p, 1, 0, 0);
        break;
    case 21:
        {
            QuadWordU c;
        
            s->h0 = 0;
            s->h2 = 0;
            c = D_002D4A40;
            filterDrawColorAdjust(&p, 1, &c);
        }
        break;
    case 23:
        sh2gfw_Filter_Retain(&p);
        break;
    case 8:
    case 9:
    case 10:
        sh2gfw_Filter_JustCopy2(&p);
        p--;
        sh2gfw_Swap_Soft(&p, s->x26, 0x80, s->x28, s->x27, s->x24 + s->x15, 1);
        sh2gfw_Swap_Soft(&p, s->x2A, 0x80, s->x2C, s->x2B, s->x24 + s->x15, 2);
        break;
    case 22:
        sh2gfw_Filter_JustCopy2(&p);
        p--;
        sh2gfw_Reset_FilterCommand();
        break;
    }
    if (D_0064F9BC >= 0x13 && D_0064F9BC <= 0x15 && D_0064F9B0 <= 0xD && D_0064F9B0 != 0) {
        switch (D_0064F9BC) {
        case 0x13:
            sh2gfw_Fade2(&p, 1, 1, 1);
            break;
        case 0x14:
            sh2gfw_Fade2(&p, 1, 0, 1);
            break;
        case 0x15: {
            QuadWordU c;

            c = D_002D4A50;
            filterDrawColorAdjust(&p, 1, &c);
            break;
        }
        }
    }
}
