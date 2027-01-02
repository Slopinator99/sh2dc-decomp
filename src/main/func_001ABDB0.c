/* CFLAGS: -O2,p */
/* shadowDrawModels: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

#define NULL ((void *)0)
s32 shadowMakeRefTags();
s32 sh2shd_make_reftag_pool_char_p_maria();
s32 sh2shd_add_char_to_kick_packet();
s32 check_self_spot();
s32 sh2shd_del_jms_upper_body();
s32 sh2shd_del_jms_head();
extern s16 D_01136620;
extern s16 D_011367F0;
typedef struct {
    s8 pad0[4];
    u16 id;
    s16 arg;
    s8 pad8[2];
    s16 flag;
    s16 type;
    s8 padE[0x72];
    s32 f80;
} ShdObj;
extern ShdObj *D_011367FC[];
extern s32 D_0113684C;
extern s32 D_01136854;

void shadowDrawModels(void) {
    s32 i;
    ShdObj **pp;
    ShdObj *o;
    ShdObj *o2;
    ShdObj *o3;
    s16 flag;
    u16 id;
    s16 type;

    if (D_011367F0 > 0) {
        for (i = 0; i < 0x10; i++) {
            pp = &D_011367FC[i];
            o = *pp;
            if (o == NULL) {
                continue;
            }
            flag = o->flag;
            if (flag != 1) {
                continue;
            }
            id = o->id;
            if ((id >= 0x100) && (id < 0x104)) {
                if (check_self_spot((u16)o->type, flag, id) != 0) {
                    o2 = *pp;
                    switch (o2->type) {
                    case 7:
                        sh2shd_del_jms_upper_body(o2->id, o2->arg);
                        break;
                    case 8:
                        sh2shd_del_jms_head(o2->id, o2->arg);
                        break;
                    }
                    shadowMakeRefTags(*pp, &D_0113684C, (*pp)->f80);
                    sh2shd_add_char_to_kick_packet(*pp, &D_01136854);
                }
            } else if ((id >= 0x800) && (id < V2001(0x80B, 0x809)) && (D_01136620 == 1)) {
                if (check_self_spot((u16)o->type, D_01136620, id) != 0) {
                    o3 = *pp;
                    type = o3->type;
                    if (type == 6 || type == 8) {
                        shadowMakeRefTags(o3, &D_0113684C, o3->f80);
                        sh2shd_add_char_to_kick_packet(*pp, &D_01136854);
                    }
                }
            } else if (o->type == 0) {
                if (V2001(id == 0x105 || id == 0x10E, id == 0x105)) {
                    sh2shd_make_reftag_pool_char_p_maria(o, &D_0113684C, o->f80);
                } else {
                    shadowMakeRefTags(o, &D_0113684C, o->f80);
                }
                sh2shd_add_char_to_kick_packet(*pp, &D_01136854);
            }
        }
    }
}
