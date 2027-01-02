#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
extern Vec4XyzwA D_002D7640;
extern struct { long v; } D_0104CA60;
void sceVif1PkOpenGifTag(void *, u128);
void sceVif1PkAddGsData(void *, long);
void sceVif1PkCloseGifTag(void *);
void shLensFlareSpriteAddPacketGif(void *p, IntXyzwA a, IntXyzwA b, IntXyzwA c, Vec4XyzwA d, Vec4XyzwA e) {
    Vec4XyzwA q;
    float w;
    float s0;
    float t0;
    float s1;
    float t1;
    long rgba;
    unsigned int hi;
    unsigned int lo;
    q = D_002D7640;
    w = 1.0f;
    sceVif1PkOpenGifTag(p, *(u128 *)&q);
    sceVif1PkAddGsData(p, 0xDE);
    sceVif1PkAddGsData(p, *(long *)&D_0104CA60);
    t0 = d.y * w;
    hi = *(unsigned int *)&t0;
    s0 = d.x * w;
    lo = *(unsigned int *)&s0;
    sceVif1PkAddGsData(p, lo | ((unsigned long)hi << 32));
    rgba = (a.x | ((long)a.y << 8) | ((long)a.z << 16)) | ((long)0x8000 << 16);
    sceVif1PkAddGsData(p, ((long)*(unsigned int *)&w << 32) | rgba);
    sceVif1PkAddGsData(p, (b.x | ((long)b.y << 16)) | ((long)b.z << 32));
    t1 = e.y * w;
    hi = *(unsigned int *)&t1;
    s1 = e.x * w;
    lo = *(unsigned int *)&s1;
    sceVif1PkAddGsData(p, lo | ((unsigned long)hi << 32));
    sceVif1PkAddGsData(p, ((long)*(unsigned int *)&w << 32) | rgba);
    sceVif1PkAddGsData(p, (c.x | ((long)c.y << 16)) | ((long)c.z << 32));
    sceVif1PkCloseGifTag(p);
}
