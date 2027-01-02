/* CFLAGS: -O2,p */
/* HH_Class_Water_Pool_00 (src/Effect2/hh_class_water_pool_00.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    unsigned int Enable;
    void *pNext;
    unsigned int pad[2];
    unsigned short Step;
    unsigned char pad12[3];
    unsigned char Count;  /* 0x15 */
    unsigned short pad16;
    f32 Timer;            /* 0x18 */
    char pad1C[0x10];
    int x2C;              /* 0x2C */
} HH_Object_Water_Pool_00;

void WaterPool00_Object_Initialize(void);
void WaterPool00_Motion(void);
void WaterPool00_Object_Draw(HH_Object_Water_Pool_00 *p, void *a);

unsigned int HH_Class_Water_Pool_00(void *pBlock, void *pArg) {
    unsigned int result = 1;
    HH_Object_Water_Pool_00 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        WaterPool00_Object_Initialize();
        pThis->Step = 1;
        break;
    case 1:
        WaterPool00_Motion();
        if (pThis->Count > 2) {
            pThis->x2C = 0;
            pThis->Step = 2;
        }
        WaterPool00_Object_Draw(pThis, pArg);
        pThis->Timer += 0.033333335f;
        break;
    case 2:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
