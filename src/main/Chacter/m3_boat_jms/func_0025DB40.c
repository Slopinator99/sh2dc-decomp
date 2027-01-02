/* CFLAGS: -O2,p */
/* BoatPlayerCheckControl (src/Chacter/m3_boat_jms.c, beta debug symbols) */
#include "jp_as_eu.h"
#include "version.h"
#include "vector_types.h"
typedef struct {
    char pad000[0x20];
    FloatVec4 m[4];          /* 0x020 */
    char pad060[0x1D0];
    float anime2_rot_neck_x;         /* 0x230 */
    float anime2_rot_neck_y;         /* 0x234 */
    float anime2_rot_neck_z;         /* 0x238 */
} PlChr;
void BoatPlayerCheckSetParameterPhase1(PlChr *p);
void BoatPlayerCheckAnime(void);
int shCharacterAnimeCounterGet(void *c);
void shCharacterAnimeCounterSet_(PlChr *c, int a, int n);
void shCharacterAnimeSpeedAdd_(PlChr *c, int a, short s);
void SCRotZYXSwitch(PlChr *c, int a);
FloatVec4 *GetPlayerInfoForCameraCtrl(void);
void sceVu0RotMatrix(float (*dst)[4], float (*src)[4], float *v);
void sceVu0RotMatrixY(float (*dst)[4], float (*src)[4], float a);
void shCharacterGetSubCharacter(int a, int b);
extern PlChr *D_003FF780;
extern void *D_0120D710;
extern short D_0120D72C;
extern float d_boat_anim[4][4];
extern float kt_unit_matrix[4][4];

void BoatPlayerCheckControl(void) {
    int cnt;
    FloatVec4 *m;
    float *row;
    PlChr *pl;
    float tmp[4];

    BoatPlayerCheckSetParameterPhase1(pl = D_003FF780);
    BoatPlayerCheckAnime();
    cnt = shCharacterAnimeCounterGet(D_0120D710);
    shCharacterAnimeCounterSet_(D_003FF780, 1, cnt);
    shCharacterAnimeCounterSet_(D_003FF780, 2, cnt);
    shCharacterAnimeSpeedAdd_(D_003FF780, 1, D_0120D72C);
    shCharacterAnimeSpeedAdd_(D_003FF780, 2, D_0120D72C);
    SCRotZYXSwitch(D_003FF780, 1);
    m = GetPlayerInfoForCameraCtrl();
    D_003FF780->m[0] = m[0];
    D_003FF780->m[1] = m[1];
    D_003FF780->m[2] = m[2];
    D_003FF780->m[3] = m[3];
    row = D_003FF780->m[1].v;
    tmp[0] = row[0];
    tmp[1] = 0.0f;
    tmp[2] = row[2];
    tmp[3] = 1.0f;
    sceVu0RotMatrix(d_boat_anim, kt_unit_matrix, tmp);
    sceVu0RotMatrixY(d_boat_anim, d_boat_anim, row[1]);
    d_boat_anim[3][0] = D_003FF780->m[0].v[0];
    d_boat_anim[3][1] = D_003FF780->m[0].v[1];
    d_boat_anim[3][2] = D_003FF780->m[0].v[2];
    d_boat_anim[3][3] = 1.0f;
    pl->anime2_rot_neck_x = -D_003FF780->m[1].v[0];
    pl->anime2_rot_neck_z = -D_003FF780->m[1].v[2];

#if !defined(VERSION_2001) || defined(VERSION_PAL)
    pl->anime2_rot_neck_y = 0.0f;
#endif
    shCharacterGetSubCharacter(0x10B, -1);
}
