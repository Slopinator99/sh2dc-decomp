#include "version.h"
extern float D_010F6C10, D_010F6C14, D_010F6C18, D_010F6C1C, D_010F6C20, D_010F6C24, D_010F6C28, D_010F6C2C, D_010F6C30;
extern char vbNRAAngRgl[];
void sceVu0ViewScreenMatrix(void *, float, float, float, float, float, float, float, float, float);
void vbCalcViewScreenMatrix(void) {
    float b = D_010F6C14 / 587.272705078125f;
    float c = D_010F6C18 / PAL(484.0f, 423.5f);
    sceVu0ViewScreenMatrix(vbNRAAngRgl, D_010F6C10, b, c, D_010F6C1C, D_010F6C20, D_010F6C24, D_010F6C28, D_010F6C2C, D_010F6C30);
}
