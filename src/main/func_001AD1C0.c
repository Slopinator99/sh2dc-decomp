/* CFLAGS: -O2,p */
/* dropShadowDrawModels: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline2.h"
#include "sub_character.h"

typedef struct { f32 x; f32 y; f32 z; f32 w; } __attribute__((aligned(16))) Vec;
typedef struct {
    s8 p0[4];
    u16 kind;
    u16 id;
    s8 p8[0x38];
    f32 drop_shadow_matrix[4][4];
} Shadow;
typedef struct {
    Vec light;
    Vec plane;
    f32 mtx[4][4];
} Saved;

extern Vec D_002E2D50;
extern SubCharacter *D_003FF780;
extern s16 D_011367F0;
extern Shadow *D_011367FC[16];
extern s8 D_01136880[];
s32 DramaDemoNumber(void);
void drop_shadow_set_micro_params(void *, void *);
void dropShadowAdjustLight(Shadow *, Vec *, f32 *, s32, s32, f32, f32);
void dropShadowAdjustLightByDemo(Shadow *, s32, Vec *, f32 *);
f32 sqrtf(f32);
void sceVu0DropShadowMatrix(void *, Vec *, f32, f32, f32, s32);
void sh2shd_make_drop_shadow_plane(Vec *, Vec *, Vec *);
void sh2shd_renew_char_man_for_drop(Shadow *, Vec *, f32);
void shCharacterGetGroundInfoForShadow(Vec *, Vec *, f32 *, u16, s32);
void vwGetViewPosition(Vec *);

void dropShadowDrawModels(void *params, s32 kind, s32 id) {
    Vec plane;
    Vec pos;
    Vec dir;
    Vec view;
    Saved saved __attribute__((aligned(16)));
    Vec light = D_002E2D50;
    f32 height;
    s32 i;
    s32 demo;
    f32 scale;
    f32 dist;

    demo = DramaDemoNumber();
    drop_shadow_set_micro_params(D_01136880, params);
    if (D_011367F0 > 0) {
        for (i = 0; i < 16; i++) {
            if (D_011367FC[i] == 0) {
                continue;
            }
            if (D_011367FC[i]->kind >= 0x800 && D_011367FC[i]->kind <= V2001(0x80A, 0x808)) {
                continue;
            }
            shCharacterGetGroundInfoForShadow(&pos, &dir, &height, D_011367FC[i]->kind, D_011367FC[i]->id);
            if (demo != 0) {
                dropShadowAdjustLightByDemo(D_011367FC[i], demo, &light, &height);
            } else {
                dropShadowAdjustLight(D_011367FC[i], &light, &height, kind, id, D_003FF780->pos.x, D_003FF780->pos.z);
            }
            pos.y = height - 10.0f;
            sh2shd_make_drop_shadow_plane(&plane, &pos, &dir);
            vwGetViewPosition(&view);
            vuSub(&dir, &view, &pos);
            dist = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
            dist = sqrtf(dist);
            if (dist > 10000.0f) {
                scale = 0.1f - (dist - 5000.0f) / 50000.0f;
                if (scale < 0.0f) {
                    scale = 0.0f;
                }
            } else if (dist > 4000.0f) {
                scale = 1.0f - (dist - 4000.0f) / 1000.0f;
                if (scale < 0.1f) {
                    scale = 0.1f;
                }
            } else {
                scale = 1.0f;
            }
            if (scale < 0.3f) {
                scale = 0.3f;
            }
            sceVu0DropShadowMatrix(D_011367FC[i]->drop_shadow_matrix, &light, plane.x, plane.y, plane.z, 0);
            sh2shd_renew_char_man_for_drop(D_011367FC[i], &light, scale);
            if (D_011367FC[i]->kind >= 0x100 && D_011367FC[i]->kind < 0x104) {
                vuCopyMatrixTo(D_011367FC[i]->drop_shadow_matrix, saved.mtx);
                vuCopy(&saved.light, &light);
                vuCopy(&saved.plane, &plane);
            }
        }
        for (i = 0; i < 16; i++) {
            if (D_011367FC[i] == 0) {
                continue;
            }
            if (D_011367FC[i]->kind >= 0x800 && D_011367FC[i]->kind <= V2001(0x80A, 0x808)) {
                vuCopyMatrixN(D_011367FC[i]->drop_shadow_matrix, saved.mtx);
                sh2shd_renew_char_man_for_drop(D_011367FC[i], &light, scale);
            }
        }
    }
}
