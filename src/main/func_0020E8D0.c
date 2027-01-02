/* CFLAGS: -O2,p */
/* MariaInitOnConnect: the original name, found by its place between known functions and by its code */
/* Maria start position: table lookup by stage/entry, else beside James. */
#include "sub_character.h"
typedef struct {
    short id;               /* 0x00 */
    short sub;              /* 0x02 */
    signed char mode;       /* 0x04 */
    char pad05[0xB];
    float x;                /* 0x10 */
    float y;                /* 0x14 */
    float z;                /* 0x18 */
    float rot;              /* 0x1C */
} MariaStart;               /* 0x20 */
extern MariaStart D_003C7070[];
extern int D_003FF8B0;
extern int D_003FF8B4;
extern SubCharacter *volatile pmaria_sub_status_flag;
extern SubCharacter *D_003FF780;
extern unsigned char D_011C1C95;
extern float D_011C1BE0, D_011C1BE4, D_011C1BE8, D_011C1BEC, D_011C1BF0, D_011C1BF4, D_011C1BF8, D_011C1BFC;
extern float D_011C1C10, D_011C1C14, D_011C1C18, D_011C1C1C, D_011C1C24, D_011C1C2C, D_011C1C30, D_011C1C34;
float shSinF(float x);               /* shSinF */
float shCosF(float x);               /* shCosF */
void mariaStatusClear(void);

void MariaInitOnConnect(void) {
    int i = -1;

    D_011C1BEC = D_011C1C1C = 1.0f;
    D_011C1BF0 = D_011C1C10 = 0.0f;
    D_011C1BF8 = D_011C1C18 = 0.0f;
    if (D_003FF8B0 != 0) {
        for (i = 0; D_003C7070[i].id != 0; i++) {
            if (D_003C7070[i].id == D_003FF8B0 && D_003FF8B4 == D_003C7070[i].sub) {
                pmaria_sub_status_flag->pos.x = pmaria_sub_status_flag->b_pos.x = D_003C7070[i].x;
                pmaria_sub_status_flag->pos.y = pmaria_sub_status_flag->b_pos.y = D_003C7070[i].y;
                pmaria_sub_status_flag->pos.z = pmaria_sub_status_flag->b_pos.z = D_003C7070[i].z;
                pmaria_sub_status_flag->rot.y = pmaria_sub_status_flag->b_rot.y = D_003C7070[i].rot;
                D_011C1C95 = D_003C7070[i].mode;
                break;
            }
        }
    }
    if (i == -1 || D_003C7070[i].id == 0) {
        pmaria_sub_status_flag->pos.x = D_003FF780->pos.x + 500.0f * shSinF(0.7853982f + D_003FF780->rot.y);
        pmaria_sub_status_flag->pos.y = D_003FF780->pos.y;
        pmaria_sub_status_flag->pos.z = D_003FF780->pos.z + 500.0f * shCosF(0.7853982f + D_003FF780->rot.y);
        pmaria_sub_status_flag->rot.y = D_003FF780->rot.y - 3.1415927f;
        D_011C1C95 = 3;
    }
    D_011C1BE0 = D_011C1C10 = pmaria_sub_status_flag->pos.x;
    D_011C1BE4 = D_011C1C14 = -50.0f + pmaria_sub_status_flag->pos.y;
    D_011C1BE8 = D_011C1C18 = pmaria_sub_status_flag->pos.z;
    D_011C1BF4 = D_011C1C24 = -850.0f + pmaria_sub_status_flag->pos.y;
    if (D_011C1C95 == 1) {
        D_011C1BFC = D_011C1C2C = 50.0f;
    } else {
        D_011C1BFC = D_011C1C2C = 150.0f;
    }
    D_011C1C30 = 0.0f;
    D_011C1C34 = 0.0f;
    mariaStatusClear();
}
