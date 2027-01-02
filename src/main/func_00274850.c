/* CFLAGS: -O1,p */
/* shadowSetDemoOff: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sub_character.h"

void shCharacterGetPartsMatrixForShadow(float mat[4], unsigned short kind, unsigned short id, unsigned int parts_name);
void vwGetViewPosition(float* pos);
int sh2shd_add_map_to_shadow_off_work();
int sh2shd_off_obj();
int sh2shd_add_char_to_shadow_off_work();
int sh2shd_off_char_obj();
int sh2shd_off_char_all_parts();
void sh2shd_del_jms_upper_body();
int isInRange(float x, float lo, float hi);
float get_demo_frame(void);
extern SubCharacter *D_003FF780;

void shadowSetDemoOff(s32 arg0) {
    f32 sp30[4];
    struct { f32 f40; u8 p44[52]; f32 f78; u8 p7c[4]; } sp40_s;
    f32 temp_f20;

    temp_f20 = get_demo_frame();
    switch (arg0) {
    case 9:
        break;
    case 0xA:
        sh2shd_add_char_to_shadow_off_work(0x50E, 0);
        sh2shd_off_char_all_parts(0x50E, 0);
        return;
    case 0xD:
        sh2shd_add_char_to_shadow_off_work(0x103, 0);
        sh2shd_off_char_all_parts(0x103, 0);
        return;
    case 0xE:
        sh2shd_add_char_to_shadow_off_work(0x103, 0);
        if (temp_f20 <= 1699.0f) {
            sh2shd_off_char_all_parts(0x103, 0);
        } else {
            sh2shd_off_char_obj(0x103, 0, 0xF);
            sh2shd_off_char_obj(0x103, 0, 8);
            sh2shd_off_char_obj(0x103, 0, 1);
            sh2shd_off_char_obj(0x103, 0, 3);
            sh2shd_off_char_obj(0x103, 0, 0x1A);
            sh2shd_off_char_obj(0x103, 0, 0x19);
            sh2shd_off_char_obj(0x103, 0, 0xE);
            sh2shd_off_char_obj(0x103, 0, 0xD);
            sh2shd_off_char_obj(0x103, 0, 5);
            sh2shd_off_char_obj(0x103, 0, 4);
        }
        sh2shd_add_char_to_shadow_off_work(0x208, 0);
        if (temp_f20 < 190.0f) {
            sh2shd_off_char_obj(0x208, 0, 0x24);
            sh2shd_off_char_obj(0x208, 0, 0x1D);
            return;
        }
        if (!(temp_f20 < 360.0f) && (temp_f20 <= 1699.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x208, 0);
            sh2shd_off_char_all_parts(0x208, 0);
            return;
        }
        break;
    case 0x19:
        sh2shd_add_char_to_shadow_off_work(0x104, 0);
        sh2shd_off_char_obj(0x104, 0, 0x11);
        sh2shd_off_char_obj(0x104, 0, 0xD);
        sh2shd_add_char_to_shadow_off_work(0x108, 0);
        sh2shd_off_char_obj(0x108, 0, 0xF);
        sh2shd_off_char_obj(0x108, 0, 0xE);
        sh2shd_off_char_obj(0x108, 0, 4);
        sh2shd_off_char_obj(0x108, 0, 3);
        sh2shd_off_char_obj(0x108, 0, 0);
        sh2shd_off_char_obj(0x108, 0, 6);
        return;
    case 0x1A:
        if (!(temp_f20 <= 1591.0f) && (temp_f20 < 1929.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x108, 0);
            sh2shd_off_char_all_parts(0x108, 0);
            return;
        }
        break;
    case 0x22:
        sh2shd_add_char_to_shadow_off_work(0x103, 0);
        sh2shd_off_char_obj(0x103, 0, 0xF);
        sh2shd_off_char_obj(0x103, 0, 8);
        return;
    case 0x27:
        sh2shd_add_char_to_shadow_off_work(0x103, 0);
        sh2shd_off_char_obj(0x103, 0, 0x1A);
        return;
    case 0x2F:
        if (!(temp_f20 < 498.0f) && (temp_f20 <= 570.0f)) {
            sh2shd_del_jms_upper_body(0x103, 0);
            return;
        }
        if (!(temp_f20 <= 758.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x106, 0);
            sh2shd_off_char_obj(0x106, 0, 0x10);
            sh2shd_off_char_obj(0x106, 0, 6);
            sh2shd_off_char_obj(0x106, 0, 0x27);
            sh2shd_off_char_obj(0x106, 0, 3);
            sh2shd_off_char_obj(0x106, 0, 0xA);
            sh2shd_off_char_obj(0x106, 0, 0x1B);
            sh2shd_off_char_obj(0x106, 0, 5);
            sh2shd_off_char_obj(0x106, 0, 0xF);
            sh2shd_off_char_obj(0x106, 0, 0x1E);
            return;
        }
        break;
    case 0x32:
        if (!(D_003FF780->pos.z <= -222800.0f)) {
            sh2shd_add_map_to_shadow_off_work(0x96);
            sh2shd_off_obj(0x96, 8);
            return;
        }
        break;
    case 0x43:
        break;
    case 0x44:
        vwGetViewPosition(sp30);
        if (!(temp_f20 < 135.0f) && (temp_f20 <= 192.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x204, 0);
            sh2shd_off_char_obj(0x204, 0, 0);
            sh2shd_off_char_obj(0x204, 0, 3);
            sh2shd_off_char_obj(0x204, 0, 4);
            sh2shd_off_char_obj(0x204, 0, 5);
            sh2shd_off_char_obj(0x204, 0, 7);
            sh2shd_off_char_obj(0x204, 0, 8);
            sh2shd_off_char_obj(0x204, 0, 9);
            sh2shd_off_char_obj(0x204, 0, 0x11);
            sh2shd_off_char_obj(0x204, 0, 0x12);
            sh2shd_off_char_obj(0x204, 0, 0x13);
            sh2shd_off_char_obj(0x204, 0, 0x16);
            sh2shd_off_char_obj(0x204, 0, 0x1A);
            sh2shd_off_char_obj(0x204, 0, 0x1B);
            return;
        }
        if (!(temp_f20 < 518.0f) && (temp_f20 <= 608.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x204, 0);
            sh2shd_off_char_obj(0x204, 0, 0);
            sh2shd_off_char_obj(0x204, 0, 3);
            sh2shd_off_char_obj(0x204, 0, 5);
            sh2shd_off_char_obj(0x204, 0, 7);
            sh2shd_off_char_obj(0x204, 0, 8);
            sh2shd_off_char_obj(0x204, 0, 9);
            sh2shd_off_char_obj(0x204, 0, 0x11);
            sh2shd_off_char_obj(0x204, 0, 0x12);
            sh2shd_off_char_obj(0x204, 0, 0x13);
            sh2shd_off_char_obj(0x204, 0, 0x16);
            sh2shd_off_char_obj(0x204, 0, 0x1A);
            sh2shd_off_char_obj(0x204, 0, 0x1B);
            sh2shd_add_char_to_shadow_off_work(0x107, 0);
            sh2shd_off_char_obj(0x107, 0, 0x1F);
            sh2shd_off_char_obj(0x107, 0, 6);
            sh2shd_off_char_obj(0x107, 0, 2);
            sh2shd_off_char_obj(0x107, 0, 0);
            return;
        }
        break;
    case 0x4E:
        shCharacterGetPartsMatrixForShadow(&sp40_s.f40, 0x104, 0, 0);
        if (!(sp40_s.f78 <= 59000.0f)) {
            if (!(temp_f20 <= 320.0f) && (temp_f20 <= 962.0f)) {
                sh2shd_add_char_to_shadow_off_work(0x104, 0);
                sh2shd_off_char_all_parts(0x104, 0);
                return;
            }
        } else if (!(temp_f20 < 782.0f) && (temp_f20 < 1420.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x104, 0);
            sh2shd_off_char_obj(0x104, 0, 0);
            sh2shd_off_char_obj(0x104, 0, 1);
            sh2shd_off_char_obj(0x104, 0, 0xB);
            sh2shd_off_char_obj(0x104, 0, 0xC);
            sh2shd_off_char_obj(0x104, 0, 0xF);
            sh2shd_off_char_obj(0x104, 0, 0x10);
            sh2shd_off_char_obj(0x104, 0, 3);
            sh2shd_off_char_obj(0x104, 0, 7);
            sh2shd_off_char_obj(0x104, 0, 0x12);
            sh2shd_off_char_obj(0x104, 0, 0x16);
            sh2shd_off_char_obj(0x104, 0, 0x1F);
            sh2shd_off_char_obj(0x104, 0, 0x25);
            return;
        }
        break;
    case 0x52:
        if (!(temp_f20 <= 1750.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x103, 0);
            if (temp_f20 < 2249.0f) {
                sh2shd_off_char_all_parts(0x103, 0);
                return;
            }
            if (temp_f20 < 3220.0f) {
                sh2shd_off_char_obj(0x103, 0, 0x1A);
                sh2shd_off_char_obj(0x103, 0, 0x19);
                sh2shd_off_char_obj(0x103, 0, 0xE);
                sh2shd_off_char_obj(0x103, 0, 0xD);
                sh2shd_off_char_obj(0x103, 0, 5);
                sh2shd_off_char_obj(0x103, 0, 4);
                sh2shd_off_char_obj(0x103, 0, 1);
                sh2shd_off_char_obj(0x103, 0, 0x1B);
                sh2shd_off_char_obj(0x103, 0, 0x21);
                sh2shd_add_char_to_shadow_off_work(0x104, 0);
                sh2shd_off_char_obj(0x104, 0, 0);
                sh2shd_off_char_obj(0x104, 0, 1);
                sh2shd_off_char_obj(0x104, 0, 0xB);
                sh2shd_off_char_obj(0x104, 0, 0xC);
                sh2shd_off_char_obj(0x104, 0, 0xF);
                sh2shd_off_char_obj(0x104, 0, 0x10);
                sh2shd_off_char_obj(0x104, 0, 3);
                sh2shd_off_char_obj(0x104, 0, 7);
                sh2shd_off_char_obj(0x104, 0, 0x12);
                sh2shd_off_char_obj(0x104, 0, 0x16);
                sh2shd_off_char_obj(0x104, 0, 0x1F);
                sh2shd_off_char_obj(0x104, 0, 0x25);
                return;
            }
        }
        break;
#ifndef VERSION_2001
    case 0x63:
        sh2shd_add_char_to_shadow_off_work(0x106, 0);
        sh2shd_off_char_obj(0x106, 0, 9);
        return;
    case 0x66:
        if (isInRange(temp_f20, 4041.0f, 4226.0f) != 0) {
            sh2shd_add_char_to_shadow_off_work(0x106, 0);
            sh2shd_off_char_obj(0x106, 0, 1);
            sh2shd_off_char_obj(0x106, 0, 4);
            return;
        }
        break;
    case 0x68:
        if (!(temp_f20 <= 559.0f) && (temp_f20 < 730.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x106, 0);
            sh2shd_off_char_obj(0x106, 0, 9);
            sh2shd_off_char_obj(0x106, 0, 6);
            return;
        }
        if (!(temp_f20 <= 1090.0f) && (temp_f20 < 1350.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x106, 0);
            sh2shd_off_char_obj(0x106, 0, 9);
            sh2shd_off_char_obj(0x106, 0, 6);
            return;
        }
        if (!(temp_f20 < 2249.0f) && (temp_f20 <= 2733.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x106, 0);
            sh2shd_off_char_obj(0x106, 0, 9);
            sh2shd_off_char_obj(0x106, 0, 6);
            return;
        }
        if (!(temp_f20 < 4190.0f) && (temp_f20 <= 4591.0f)) {
            sh2shd_add_char_to_shadow_off_work(0x106, 0);
            sh2shd_off_char_obj(0x106, 0, 9);
            sh2shd_off_char_obj(0x106, 0, 6);
            sh2shd_off_char_obj(0x106, 0, 0x1E);
        }
        break;
#endif
    }
}
