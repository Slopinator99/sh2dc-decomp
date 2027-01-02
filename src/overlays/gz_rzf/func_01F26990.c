/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs on

extern volatile s32 D_3FF780;
extern volatile u32 D_11377E8;
extern volatile u32 D_11377F4;
extern s8 D_01F27340[];
extern QuadWord D_01F27940;
s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void clAddDynamicWall();
void sh2shd_add_map_to_shadow_off_work(s32);
void sh2shd_off_obj(s32, s32);
void SubtitlesManager(void);
int SeCallPos(int sd_no, float volume, float *pos, int status);

void func_01F26990(void) {
    EvDispList7 r;
    QuadWord q;
    s32 v;
    u32 f;
    f32 *p;
    QuadWord *src;
    QuadWord *pq;

    v = RoomNameJms();
    r.a = 0;
    if (v == 0xA2) {
        sh2shd_add_map_to_shadow_off_work(0x5B);
        if ((D_11377E8 >> 27) & 1) {
            EvDispControlModelEntry(&r, 0x5C, -1);
            EvDispControlModelEntry(&r, 0x5D, 1);
            sh2shd_off_obj(0x5B, 1);
        } else {
            EvDispControlModelEntry(&r, 0x5C, 0);
            EvDispControlModelEntry(&r, 0x5D, 0);
            sh2shd_off_obj(0x5B, 0);
        }
        SubtitlesManager();
    } else if (v == 0xA3) {
        sh2shd_add_map_to_shadow_off_work(0x57);
        if ((D_11377E8 >> 25) & 1) {
            EvDispControlModelEntry(&r, 0x5A, 1);
            sh2shd_off_obj(0x57, 0x21);
        } else {
            clAddDynamicWall(D_01F27340);
            EvDispControlModelEntry(&r, 0x5A, 0);
            sh2shd_off_obj(0x57, 0x20);
        }
        f = D_11377F4;
        if (!((f >> 6) & 1) && !((p = (f32 *)D_3FF780)[10] <= 20750.0f) && p[8] < 16800.0f && !(p[13] <= -0.785398185f) &&
            p[13] < 0.785398185f && !(p[43] <= 0.4f)) {
            D_11377F4 = f | 0x40;
            src = &D_01F27940;
            pq = &q;
            *pq = *src;
            SeCallPos(0x9CF8, 0.3f, (float *)pq, 2);
        }
    }
    EvDispControlModelExec(&r);
}
