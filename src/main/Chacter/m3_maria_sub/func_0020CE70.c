/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct _AnimeInfo _AnimeInfo;
typedef struct _CL_HITPOLY_COLUMN _CL_HITPOLY_COLUMN;
struct _AnimeInfo
{
	unsigned short name;
	unsigned short frame;
	short speed;
	unsigned short start;
	unsigned short end;
	unsigned char loop;
	char pad;
};
struct _CL_HITPOLY_COLUMN
{
	unsigned char kind;
	unsigned char shape;
	unsigned short pad;
	unsigned int weight;
	unsigned int material;
	int flg;
	float p[4][2];
};
_AnimeInfo* shCharacterAnimeGetInfo();
int clPermitColumnExpansion();
void MariaSetColumn_SetTarget(_CL_HITPOLY_COLUMN* mov, _CL_HITPOLY_COLUMN* atk, float* mov_z, float* atk_z);
extern unsigned int pmaria_sub_status_flag[9];
extern unsigned char D_011C1A3A;
extern unsigned char D_011C1C90;
extern unsigned char D_011C1C95;
extern f32 D_011C1BFC;
extern f32 D_011C1C2C;

void MariaSetColumn_SetTarget(_CL_HITPOLY_COLUMN *mov, _CL_HITPOLY_COLUMN *atk, f32 *mov_z, f32 *atk_z) {
    _AnimeInfo *temp_v0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;

    temp_v0 = shCharacterAnimeGetInfo(*pmaria_sub_status_flag);
    atk->p[1][1] = 1.0f;
    mov->p[1][1] = 1.0f;
    atk->p[0][0] = 0.0f;
    mov->p[2][0] = 0.0f;
    atk->p[1][0] = 0.0f;
    mov->p[3][0] = 0.0f;
    mov->p[3][1] = D_011C1BFC;
    atk->p[3][1] = D_011C1C2C;
    temp_f0 = M2C_FIELD(*pmaria_sub_status_flag, f32 *, 0x20);
    atk->p[0][0] = temp_f0;
    mov->p[0][0] = temp_f0;
    temp_f0_2 = M2C_FIELD(*pmaria_sub_status_flag, f32 *, 0x28);
    atk->p[1][0] = temp_f0_2;
    mov->p[1][0] = temp_f0_2;
    if (D_011C1C90 != 0) {
        temp_f0_3 = -50.0f + M2C_FIELD(*pmaria_sub_status_flag, f32 *, 0x24);
        atk->p[0][1] = temp_f0_3;
        mov->p[0][1] = temp_f0_3;
        temp_f0_4 = -150.0f + M2C_FIELD(*pmaria_sub_status_flag, f32 *, 0x24);
        atk->p[2][1] = temp_f0_4;
        mov->p[2][1] = temp_f0_4;
    } else {
        temp_f0_5 = -50.0f + M2C_FIELD(*pmaria_sub_status_flag, f32 *, 0x24);
        atk->p[0][1] = temp_f0_5;
        mov->p[0][1] = temp_f0_5;
        temp_f0_6 = -800.0f + M2C_FIELD(*pmaria_sub_status_flag, f32 *, 0x24);
        atk->p[2][1] = temp_f0_6;
        mov->p[2][1] = temp_f0_6;
    }
    *mov_z = 0.0f;
    *atk_z = 0.0f;
    switch (D_011C1A3A) {
    case 3:
        break;
    case 8:
        switch (temp_v0->name) {
        case 0x15:
            *mov_z = 100.0f;
            break;
        }
        break;
    }
    if (clPermitColumnExpansion() == 0) {
        if (D_011C1C95 == 1) {
            atk->p[3][1] = 50.0f;
            mov->p[3][1] = 50.0f;
            return;
        }
        atk->p[3][1] = 150.0f;
        mov->p[3][1] = 150.0f;
    }
}
