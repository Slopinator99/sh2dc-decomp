/* CFLAGS: -O2,p --tu-context */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern s32 qi_[]; extern f32 qf_[]; extern u64 qd_[]; s32 hi_(s32, s32, s32, s32); f32 hf_(f32, f32, f32, f32); void hv_(void);
static void tu_context(void) { qd_[2] = qd_[39] | 59283; hi_(qi_[45], 1, 2, 3); qf_[59] = 27644.0f; qi_[13] = qi_[7] + 32; if (qi_[2]) hv_(); qi_[61] = 29334; hf_(30892.0f, 30892.0f, 30906.0f, -30892.0f); qi_[51] = qi_[22] + 77; hf_(34591.0f, 34650.0f, 34620.0f, -34591.0f); hf_(55551.0f, 55576.0f, 55582.0f, -55551.0f); hv_(); hi_(55779, 28, 54, 29); hf_(2796.0f, 2833.0f, 2854.0f, -2796.0f); hv_(); hf_(qf_[25], qf_[24], 1.0f, 2.0f); hi_(qi_[42], 1, 2, 3); qf_[40] = qf_[53] * 38098.0f; qf_[50] = qf_[55] * 45355.0f; hi_(57483, 25, 57, 26); qf_[28] = qf_[39] * 30459.0f; qi_[38] = 42472; hi_(qi_[39], 1, 2, 3); hf_(qf_[28], qf_[40], 1.0f, 2.0f); hf_(qf_[35], qf_[0], 1.0f, 2.0f); qi_[30] = qi_[26] + 92; qf_[53] = 527.0f; qi_[57] = 16659; hf_(qf_[9], qf_[55], 1.0f, 2.0f); if (qi_[47]) hv_(); qi_[3] = qi_[49] + 44; hi_(44758, 2, 40, 3); qf_[48] = qf_[31] * 11831.0f; qf_[13] = qf_[8] * 45111.0f; hf_(37741.0f, 37750.0f, 37748.0f, -37741.0f); hf_(59838.0f, 59853.0f, 59875.0f, -59838.0f); qf_[21] = 3876.0f; qi_[25] = qi_[17] + 15; qf_[63] = 49392.0f; hf_(3856.0f, 3885.0f, 3901.0f, -3856.0f); hf_(qf_[0], qf_[60], 1.0f, 2.0f); hf_(39362.0f, 39367.0f, 39366.0f, -39362.0f); hv_(); qf_[23] = qf_[22] * 26565.0f; hf_(qf_[43], qf_[41], 1.0f, 2.0f); qi_[58] = 39079; qf_[56] = qf_[23] * 50107.0f; hi_(qi_[0], 1, 2, 3); hi_(qi_[5], 1, 2, 3); qf_[44] = 49707.0f; if (qi_[28]) hv_(); hv_(); qd_[20] = qd_[49] | 21238; qf_[37] = 15391.0f; hi_(qi_[12], 1, 2, 3); qi_[52] = qi_[13] + 4; hf_(qf_[38], qf_[41], 1.0f, 2.0f); qi_[43] = 59624; qd_[13] = qd_[61] | 32952; qf_[42] = qf_[34] * 27058.0f; hv_(); qd_[46] = qd_[6] | 47829; qd_[49] = qd_[48] | 34910; hv_(); qf_[28] = qf_[31] * 45778.0f; qf_[9] = qf_[6] * 49999.0f; hi_(28981, 20, 1, 21); qf_[55] = 31859.0f; qi_[38] = 22600; hf_(36887.0f, 36933.0f, 36896.0f, -36887.0f); if (qi_[8]) hv_(); if (qi_[41]) hv_(); qi_[39] = 16112; if (qi_[63]) hv_(); qi_[59] = 18107; qi_[28] = 43208; qf_[44] = 23423.0f; hf_(qf_[43], qf_[62], 1.0f, 2.0f); qi_[35] = qi_[48] + 6; hi_(qi_[2], 1, 2, 3); qd_[24] = qd_[18] | 17877; qi_[13] = qi_[19] + 62; hf_(46790.0f, 46812.0f, 46834.0f, -46790.0f); qf_[4] = qf_[16] * 18615.0f; hf_(59110.0f, 59145.0f, 59112.0f, -59110.0f); hf_(qf_[46], qf_[51], 1.0f, 2.0f); hf_(qf_[10], qf_[44], 1.0f, 2.0f); hi_(qi_[57], 1, 2, 3); hf_(qf_[39], qf_[20], 1.0f, 2.0f); hi_(qi_[54], 1, 2, 3); qd_[31] = qd_[1] | 9957; qi_[45] = qi_[20] + 62; qf_[44] = 16084.0f; hi_(qi_[37], 1, 2, 3); qf_[12] = qf_[31] * 14418.0f; hi_(qi_[28], 1, 2, 3); hf_(41325.0f, 41333.0f, 41376.0f, -41325.0f); }
s32 sh2gfw_Check_JmsSpotOnOff(void); void func_00276610(void); void vwGetViewPosition(f32 *); s32 func_001AF010(f32, f32, f32); s32 func_001AEFD0(f32, f32, f32); void sh2shd_bg_shadow_off(void); f32 get_demo_frame(void);
void func_002730A0(SubCharacter *pl, s16 *st, f32 *pos, f32 *vec, s32 a4, s32 a5, s32 a6) {
#ifndef VERSION_2001
    f32 cam[4]; f32 d;
#endif
    if (a4 == 0) {
        switch (a5) {
        case 9:
            switch (a6) {
            case 0x40: if (sh2gfw_Check_JmsSpotOnOff() == 0) { *st = 4; vec[0] = -0.707f; vec[1] = 0.6f; V2001(vec[2] = 0.0f; vec[3] = 0.0f;, ) } break;
            case 0x48: *st = 3; break;
            }
            break;
        case 0xC:
            switch (a6) {
            case 0x19: if (sh2gfw_Check_JmsSpotOnOff() == 0) { *st = 4; vec[0] = 0.0f; vec[1] = 0.762f; vec[2] = -0.623f; func_00276610(); } break;
            case 0x47: if (sh2gfw_Check_JmsSpotOnOff() == 0) { *st = 4; vec[0] = 0.0f; vec[1] = 0.866f; vec[2] = 0.7f; func_00276610(); } break;
            }
            break;
        case 0xD:
            switch (a6) {
            case 0x19: *st = 5; pos[3] = 1.0f; break;
            case 0x35: if (sh2gfw_Check_JmsSpotOnOff() == 0) { *st = 4; vec[0] = 0.0f; vec[1] = 0.866f; vec[2] = 0.7f; func_00276610(); } break;
            }
            break;
#ifndef VERSION_2001
        case 8: if (a6 == 9) { if (pos[2] < 20350.0f) pos[2] = 20350.0f; } break;
        case 0x10:
            vwGetViewPosition(cam);
            switch (a6) {
            case 9: pos[2] = 99000.0f; break;
            case 0x11: break;
            case 0x19: pos[1] -= 500.0f; break;
            case 0x1D:
                if (pl->pos.z > 22500.0f) pos[1] -= 350.0f;
                if (pl->pos.y < -1900.0f && pl->pos.z < 19000.0f) { *st = 4; vec[0] = 0.0f; vec[1] = 0.5f; vec[2] = 0.0f; vec[3] = 0.0f; }
                if ((pos[0] == 15000.0f && pos[2] == 20000.0f) || (pos[0] == 17815.0f && pos[2] == 21450.0f)) { *st = 4; vec[0] = 0.5f; vec[1] = 0.5f; vec[2] = 0.0f; vec[3] = 0.0f; }
                break;
            case 0x21:
                if (pos[0] >= 21100.0f && pos[0] <= 21300.0f && pos[2] >= 61500.0f && pos[2] <= 61600.0f) { pos[0] = 22200.0f; pos[2] = 61171.0f; }
                if (cam[2] < 59700.0f || pl->pos.y > -10.0f) { if (func_001AF010(pos[1], -1503.0f, 5.0f)) *st = 9; }
                break;
            case 0x25:
                if (pl->pos.y < -1900.0f && func_001AF010(pos[1], -2100.0f, 10.0f)) *st = 9;
                if (pl->pos.y > -600.0f && pos[1] < -1400.0f) *st = 9;
                else if (pl->pos.y < -1990.0f) pos[1] -= 400.0f;
                if (func_001AEFD0(pl->pos.y, -600, -100.0f)) *st = 9;
                if (func_001AF010(cam[0], 21600, 10.0f) && func_001AF010(cam[2], 98100, 10.0f) && pos[1] < -1600.0f) *st = 9;
                else if (func_001AF010(cam[0], 18800.0f, 10.0f) && func_001AF010(cam[2], 98400.0f, 10.0f) && pos[1] < -3000.0f) *st = 9;
                break;
            case 0x29: if (!func_001AF010(pos[0], 59800, 10.0f) || !func_001AF010(pos[2], 20000.0f, 10.0f)) *st = 9; break;
            case 0x2D: *st = 4; vec[0] = -0.8f; vec[1] = 0.4f; vec[2] = 0.0f; vec[3] = 0.0f; break;
            case 0x31: *st = 4; vec[0] = -0.7f; vec[1] = 0.3f; vec[2] = 0.0f; vec[3] = 0.0f; break;
            case 0x35: *st = 4; vec[0] = 0.0f; break;
            case 0x39: if (pl->pos.x > 19300.0f && pos[1] > -1000.0f) pos[1] = -1000.0f; break;
            case 0x41:
                if (func_001AEFD0(cam[1], -1100.0f, -850.0f)) *st = 9;
                else if (func_001AF010(cam[1], -624.0f, 5.0f)) { if (pos[1] < -1000.0f) *st = 9; else if (pos[1] > 1500.0f) *st = 9; }
                break;
            case 0x45:
                if (pl->pos.y < -10.0f && func_001AF010(pos[0], 61220.0f, 5.0f) && func_001AF010(pos[1], -1510.0f, 5.0f)) *st = 9;
                if (pl->pos.y > -10.0f) sh2shd_bg_shadow_off();
                break;
            case 0x49:
                if (pl->pos.x > 59200.0f) { if (pos[0] < 58700.0f) *st = 9; }
                else if (pos[0] > 59300.0f) *st = 9;
                if (func_001AF010(pos[0], 59400.0f, 5.0f) && func_001AF010(pos[2], -59987.0f, 5.0f)) { if (pl->pos.z < -60400.0f) *st = 9; else if (pl->pos.z < -60000.0f) pos[2] = pl->pos.z; }
                break;
            }
            break;
#endif
        }
    } else {
#ifndef VERSION_2001
        d = get_demo_frame();
#endif
        switch (a4) {
        case 0x52: if (pl->kind == 0x104) { *st = 4; vec[0] = -0.00404023f; vec[1] = 0.6262416f; vec[2] = 0.7796187f; } break;
        case 0x5F: if (get_demo_frame() >= 3294.0f) *st = 4; break;
#ifndef VERSION_2001
        case 0x63: if (d < 1439.0f) *st = 9; else { pos[0] = 59500.0f; pos[1] = -1500.0f; pos[2] = 20250.0f; } break;
        case 0x66:
            if (func_001AEFD0(d, 463.0f, 878.0f) && func_001AEFD0(pos[0], -19800.0f, -18700.0f) && func_001AEFD0(pos[2], 19600.0f, 19700.0f)) *st = 9;
            if (d > 7700.0f && func_001AF010(pos[0], -18249, 50.0f) && func_001AF010(pos[2], 20875.0f, 50.0f)) *st = 9;
            if (pos[0] == -18249.0f && pos[2] == 20875.0f) *st = 9;
            break;
        case 0x68:
            if (func_001AEFD0(d, 1710.0f, 2250.0f) && func_001AF010(pos[2], 19675.0f, 5.0f)) *st = 9;
            else if (d > 5200.0f && d <= 7091.0f) *st = 9;
            else if (d > 7091.0f && pos[0] == -18249.0f && pos[2] == 20875.0f) *st = 9;
            break;
#endif
        }
    }
}
