/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 vwGetViewPosition();
s32 sh2shd_add_map_to_shadow_off_work();
s32 sh2shd_off_obj();
s32 sh2shd_add_char_to_shadow_off_work();
s32 sh2shd_off_char_all_parts();
s32 sh2shd_bg_shadow_off();
extern s8 *D_003FF780;

void func_00275880(s32 arg0, s32 arg1) {
    struct { f32 f10; f32 f14; f32 f18; } sp10_s;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;

    switch (arg0) {
    case 9:
        switch (arg1) {
        case 1:
            temp_f1 = M2C_FIELD(D_003FF780, f32 *, 0x20);
            if (!(temp_f1 <= -20300.0f) && (temp_f1 < -19620.0f)) {
                temp_f1_2 = M2C_FIELD(D_003FF780, f32 *, 0x28);
                if (!(temp_f1_2 <= -18820.0f) && (temp_f1_2 < -18200.0f)) {
                    sh2shd_add_map_to_shadow_off_work(1, D_003FF780);
                    sh2shd_off_obj(1, 8);
                    sh2shd_off_obj(1, 0x2B);
                    return;
                }
            }
            break;
        case 42:
            break;
        }
        break;
    case 10:
        switch (arg1) {
        case 0x2D:
            sh2shd_add_char_to_shadow_off_work(0x104, 0);
            sh2shd_off_char_all_parts(0x104, 0);
            return;
        case 0x96:
            if (!(M2C_FIELD(D_003FF780, f32 *, 0x28) <= -222800.0f)) {
                sh2shd_add_map_to_shadow_off_work(0x96);
                sh2shd_off_obj(0x96, 8);
                return;
            }
            break;
        case 0xBE:
            vwGetViewPosition(&sp10_s.f10);
            if (sp10_s.f10 < -22000.0f) {
                sh2shd_add_map_to_shadow_off_work(0xBE);
                sh2shd_off_obj(0xBE, 0xF);
                if (!(M2C_FIELD(D_003FF780, f32 *, 0x28) <= -182000.0f)) {
                    sh2shd_off_obj(0xBE, 0x10);
                    return;
                }
            } else if (!(sp10_s.f10 <= -17900.0f)) {
                sh2shd_add_map_to_shadow_off_work(0xBE);
                sh2shd_off_obj(0xBE, 0xE);
                if (!(M2C_FIELD(D_003FF780, f32 *, 0x28) <= -182000.0f)) {
                    sh2shd_off_obj(0xBE, 0xD);
                    return;
                }
            }
            break;
        case 0xE6:
            sh2shd_bg_shadow_off();
            return;
        }
        break;
    case 11:
        if (arg1 == 0x71) {
            vwGetViewPosition(&sp10_s.f10);
            if (!(sp10_s.f14 <= -1000.0f)) {
                sh2shd_add_map_to_shadow_off_work(0x71);
                sh2shd_off_obj(0x71, 2);
                sh2shd_off_obj(0x71, 0x15);
                sh2shd_off_obj(0x71, 0x17);
                sh2shd_off_obj(0x71, 0x16);
                sh2shd_off_obj(0x71, 0x18);
                return;
            }
        }
        break;
    case 12:
        switch (arg1) {
        case 9:
            vwGetViewPosition(&sp10_s.f10);
            if (!(sp10_s.f14 <= -2000.0f)) {
                sh2shd_add_map_to_shadow_off_work(9);
                sh2shd_off_obj(9, 0x52);
                return;
            }
            break;
        case 25:
            if (M2C_FIELD(D_003FF780, f32 *, 0x28) < 18800.0f) {
                sh2shd_add_map_to_shadow_off_work(0x19);
                temp_f2 = M2C_FIELD(D_003FF780, f32 *, 0x20);
                if ((temp_f2 < -20600.0f) && !(M2C_FIELD(D_003FF780, f32 *, 0x34) <= 0.0f)) {
                    sh2shd_off_obj(0x19, 0xA6);
                    return;
                }
                if (!(temp_f2 <= -19400.0f) && (M2C_FIELD(D_003FF780, f32 *, 0x34) < 0.0f)) {
                    sh2shd_off_obj(0x19, 0xA5);
                }
            }
            break;
        }
        break;
    }
}
