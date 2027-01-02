/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
typedef struct Nd { struct Nd *next; } Nd;
void sceVu0ScaleVectorXYZ(void *, void *, f32);
void shCharacterStayModelScale(shAnime3d *dp) {
    f32 s = dp->scale;
    s8 *p = (s8 *)dp->top;

    while (p != NULL) {
        sceVu0ScaleVectorXYZ(p + 0x10, p + 0x10, s);
        sceVu0ScaleVectorXYZ(p + 0x20, p + 0x20, s);
        sceVu0ScaleVectorXYZ(p + 0x30, p + 0x30, s);
        sceVu0ScaleVectorXYZ(p + 0x60, p + 0x60, s);
        sceVu0ScaleVectorXYZ(p + 0x70, p + 0x70, s);
        sceVu0ScaleVectorXYZ(p + 0x80, p + 0x80, s);
        p = *(s8 **)p;
    }
}
