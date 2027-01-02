/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 m[16]; } Mtx;
void sceVu0UnitMatrix(void *);
void sceVu0CopyMatrix();
void sh2gfw_init_VU_PARAMS(sh2gfw_VU_PARMS *o) {
    Mtx a;
    Mtx b;
    sceVu0UnitMatrix(&b);
    b.m[0] = 0;
    b.m[5] = 0;
    b.m[10] = 0;
    b.m[15] = 0;
    sceVu0UnitMatrix(&a);
    sceVu0CopyMatrix((Mtx *)&o->world_screen, &a);
    sceVu0CopyMatrix((Mtx *)&o->world_clip, &a);
    sceVu0CopyMatrix((Mtx *)&o->clip_screen, &a);
    sceVu0CopyMatrix(&o->fog_d.fl32[0], &a);
    o->rgbamin.ui32[0] = 0;
    o->rgbamin.ui32[1] = 0;
    o->rgbamin.ui32[2] = 0;
    (*(Q *)&o->GifTag_mskRGB).u32[3] = 0;
    (*(Q *)&o->GifTag_mskRGB).u32[2] = 0xE;
    (*(Q *)&o->GifTag_mskRGB).u32[1] = 0x10000000;
    (*(Q *)&o->GifTag_mskRGB).u32[0] = 0x8001;
    (*(Q *)&o->GifTag_mskALPHA).u32[3] = 0;
    (*(Q *)&o->GifTag_mskALPHA).u32[2] = 0xE;
    (*(Q *)&o->GifTag_mskALPHA).u32[1] = 0x10000000;
    (*(Q *)&o->GifTag_mskALPHA).u32[0] = 0x8001;
    (*(Q *)&o->GifTag_mskNORMAL).u32[3] = 0;
    (*(Q *)&o->GifTag_mskNORMAL).u32[2] = 0xE;
    (*(Q *)&o->GifTag_mskNORMAL).u32[1] = 0x10000000;
    (*(Q *)&o->GifTag_mskNORMAL).u32[0] = 0x8001;
    (*(Q *)&o->GifTag_mskZ).u128 = (*(Q *)&o->GifTag_mskRGB).u128;
    (*(Q *)&o->GifTag_unmskZ).u128 = (*(Q *)&o->GifTag_mskRGB).u128;
}
