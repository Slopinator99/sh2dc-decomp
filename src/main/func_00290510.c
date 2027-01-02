/* CFLAGS: -O2,p */
/* nowLoadingMakePacket: a name of ours, the original name is not known */
/* RODATA: 0x3C9EC0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef int u128 __attribute__((mode(TI))); typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V; typedef struct { u8 p[0x20]; } Pk; typedef struct { u128 q; } Q1;
extern Pk D_01F1D140; extern Pk D_01F1CD40; extern V D_003AC660; extern V D_003AC6B0, D_01F1CCE0, D_01F1CCF0, D_01F1CD00, D_01F1CD30, D_003AC6C0, D_01F1CD20; extern f32 D_01F1CCC0, D_01F1CCC8, D_01F1CD10, D_003AC6D0; extern s32 D_01F1CCD8, D_01F1CCD0;
void sceVif1PkInit(Pk *, Pk *); void sceVif1PkCnt(Pk *, s32); void sceVif1PkOpenDirectCode(Pk *, s32); void sceVif1PkOpenGifTag(Pk *, u128); void sceVif1PkAddGsAD(Pk *, s32, u64); void sceVu0CopyVector(V *, V *); s32 rand(void); f32 fmodf(f32, f32); void sceVu0AddVector(V *, V *, V *); s32 nowLoadingDrawPlane(V *, V *, s32, f32, f32); void sceVif1PkCloseGifTag(Pk *); void sceVif1PkCloseDirectCode(Pk *); void sceVif1PkEnd(Pk *, s32); void sceVif1PkTerminate(Pk *);
static inline f32 norm(f32 a) { f32 r; if (a > 0.0f) { r = fmodf(a, 6.2831855f); if (r > 3.1415927f) r -= 6.2831855f; } else { r = fmodf(a, -6.2831855f); if (r < -3.1415927f) r += 6.2831855f; } return r; }
void nowLoadingMakePacket(void) { Pk *p = &D_01F1D140; V c; s32 k; sceVif1PkInit(&D_01F1D140, &D_01F1CD40); sceVif1PkCnt(&D_01F1D140, 0); sceVif1PkOpenDirectCode(&D_01F1D140, 0); sceVif1PkOpenGifTag(&D_01F1D140, *(u128 *)&D_003AC660); sceVif1PkAddGsAD(&D_01F1D140, 0x47, 0x50003); sceVif1PkAddGsAD(&D_01F1D140, 0x4E, 0x10A0001C0LL); sceVif1PkAddGsAD(&D_01F1D140, 8, 5); sceVif1PkAddGsAD(&D_01F1D140, 0x14, 0x1000180160LL); c = D_003AC6B0;
 switch (D_01F1CCD8) { case 0: { V t = D_01F1CCE0; V u, w; sceVu0CopyVector(&D_01F1CD30, &t); u = D_01F1CCF0; sceVu0CopyVector(&D_003AC6C0, &u); w = D_01F1CD00; sceVu0CopyVector(&D_01F1CD20, &w); }
 D_01F1CD30.x = rand() % 384 - 192; D_01F1CD30.y = rand() % 384 - 192; D_01F1CCC0 = rand() % 60 + 60; D_01F1CCC8 = 30.0f + rand() % 10; k = rand() % 8;
 switch (k) { case 2: case 4: D_01F1CCC0 -= 45.0f; break; case 1: case 3: D_01F1CCC0 -= 135.0f; break; case 0: case 6: D_01F1CCC0 += 135.0f; break; case 5: case 7: D_01F1CCC0 += 45.0f; break; }
 switch (k) { case 0: case 5: D_01F1CD30.y = -230.0f; break; case 1: case 4: D_01F1CD30.y = 230.0f; break; case 2: case 7: D_01F1CD30.x = -230.0f; break; case 3: case 6: D_01F1CD30.x = 230.0f; break; }
 switch (k) { case 0: case 1: D_01F1CD30.x += 128.0f; break; case 4: case 5: D_01F1CD30.x -= 128.0f; break; case 2: case 3: D_01F1CD30.y += 128.0f; break; case 6: case 7: D_01F1CD30.y -= 128.0f; break; }
 D_01F1CD20.y = -D_01F1CCC8 * (250.0f + rand() % 50) / 100.0f; D_01F1CD10 = norm(0.017453292f * D_01F1CCC0); D_01F1CCD8 = 1;
 case 1: sceVu0AddVector(&D_003AC6C0, &D_003AC6C0, &D_01F1CD20); D_01F1CCD0 ^= 1; if (D_01F1CCD0) D_003AC6C0.x = -D_003AC6D0; else D_003AC6C0.x = D_003AC6D0; if (nowLoadingDrawPlane(&D_01F1CD30, &D_003AC6C0, D_01F1CCD0, D_01F1CD10, D_01F1CCC8)) D_01F1CCD8 = 0; break;
 case 2: default: D_01F1CCD8 = 0; break; }
 sceVif1PkCloseGifTag(p); sceVif1PkCloseDirectCode(p); sceVif1PkEnd(p, 0); sceVif1PkTerminate(p); }
