/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } F4 __attribute__((aligned(16))); typedef struct { s32 x, y, z, w; } I4 __attribute__((aligned(16))); typedef struct { f32 x0, x4, x8, xC, x10, x14, x18, x1C, x20, x24, x28, x2C; s32 x30, x34, x38, x3C; } Lf; typedef struct { f32 x0, x4, x8, xC; } Si;
typedef struct { u32 *x0, *x4; u8 p[0x18]; } Pk __attribute__((aligned(16))); typedef struct { F4 a[7][2]; } St; typedef struct { f32 a[7]; } A7 ; typedef struct { s32 a[7]; } B7; typedef struct { I4 a[7]; } C7; typedef struct { u64 a[2]; } G2 __attribute__((aligned(16)));
extern St LF_Tex_Work; extern A7 D_002D7520, D_002D7540; extern B7 D_002D7560; extern C7 D_002D7580; extern f32 D_002D75F0[], D_002D7600[], D_0104C958, D_002D6C90, D_002D7430; extern G2 D_002D7630; extern u8 D_01047950[];
s32 PlayerNowDemoEventMode(void); void sceVif1PkInit(); void sceVif1PkCnt(Pk *, s32); void sceVif1PkAddCode(Pk *, s32); void sceVif1PkOpenDirectCode(Pk *, s32); void kari_shLensFlareGetScreenInfo(void); s32 PlayerReverseLightCalcIsOn(void); void shLensFlareSetAlphaEnvironment(Pk *);
f32 sinf(f32); f32 cosf(f32); void shLensFlareSpriteAddPacketGif(Pk *, I4 *, I4 *, I4 *, F4 *, F4 *); void shLensFlarePolyFT4AddPacketGif(Pk *, I4 *, I4 *, I4 *, I4 *, I4 *, F4 *, F4 *, F4 *, F4 *); void shLensFlareDrawCommon(Pk *, Lf *, Si *, I4 *, f32, f32, F4 *, F4 *, u16);
void sceVif1PkOpenGifTag(Pk *, u128); void sceVif1PkAddGsAD(Pk *, s32, s64); void sceVif1PkCloseGifTag(Pk *); void sceVif1PkCloseDirectCode(Pk *); void sceVif1PkEnd(Pk *, s32); void sceVif1PkTerminate(Pk *);
static inline f32 sq2(register f32 x) { asm { sqrt.s x, x } return x; }
static inline f32 sq3(register f32 x) { asm { .set noreorder
 sqrt.s x, x
 .set reorder
 } return x; }
static inline f32 sqf(register f32 x) { asm { .set noreorder
 nop
 nop
 sqrt.s x, x
 .set reorder
 } return x; }
extern struct { u8 a[16]; } D_01047950_s;
static inline void ini(Pk *p, void *b) { sceVif1PkInit(p, b); }
static inline void ini2(Pk *p) { sceVif1PkInit(p, D_01047950); sceVif1PkCnt(p, 0); }
u32 *kari_shLensFlareEffect_Draw(s32 vis, Lf *lf, Si *sc) {
    I4 color; I4 prim_p[4]; St st; f32 hx; f32 hy; f32 r2; f32 rx; f32 ry; f32 r; f32 aa; f32 ab;s32 i2; s32 i1; Pk *pp; Pk pk; F4 pos[4]; u16 z; s32 rep; s32 drawn; A7 bv; A7 br; B7 bi; C7 bc;
    st = LF_Tex_Work; bv = D_002D7520; br = D_002D7540; bi = D_002D7560; bc = D_002D7580;
    if (PlayerNowDemoEventMode()) z = 0xFFFC; else z = 0xFFFF;
    pp = &pk; sceVif1PkInit(pp, D_01047950); sceVif1PkCnt(pp, 0); sceVif1PkAddCode(pp, 0x11000000); sceVif1PkOpenDirectCode(pp, 0); kari_shLensFlareGetScreenInfo();
    if (PlayerReverseLightCalcIsOn()) rep = 2; else rep = 1;
    drawn = 0;
    for (i1 = 0; i1 < rep; i1++, lf++) {
        if (lf->x10 >= sc->x0 - sc->x8 && lf->x10 <= sc->x0 + sc->x8 && lf->x14 >= sc->x4 - sc->xC && lf->x14 <= sc->x4 + sc->xC) {
            drawn = 1;
            r = 128.0f - sqf(1.5 * lf->x18);
            if (r < 0.0f) r = 0.0f;
            shLensFlareSetAlphaEnvironment(pp);
            rx = sinf(lf->x20) * cosf(lf->x20);
            ry = sinf(lf->x24) * sinf(lf->x20);
            if (D_002D6C90 >= D_002D7430) {
                hx = 5.0f * rx; hy = 5.0f * ry;
                { f32 rate = 0.25 * (3.0 + lf->x8); color.x = 40.0f * rate; color.y = 40.0f * rate; color.z = 38.0f * rate; if (color.x > 255) color.x = 255; if (color.y > 255) color.y = 255; if (color.z > 255) color.z = 255;  }
                if (i1 != 0) { color.x = color.x * D_0104C958; color.y = color.y * D_0104C958; color.z = color.z * D_0104C958; }  r2 = r * (0.25f * (2.0f + lf->x8));
                prim_p[0].x = lf->x30 - (s32)(16.0f * (-hx + r2)); prim_p[0].y = lf->x34 - (s32)(512.0f * (16.0f * (-hy + r2)) / 448.0f); prim_p[1].x = lf->x30 + (s32)(16.0f * (hx + r2)); prim_p[1].y = lf->x34 + (s32)(512.0f * (16.0f * (hy + r2)) / 448.0f);  prim_p[0].w = prim_p[1].w = prim_p[2].w = prim_p[3].w = 1;
                if (vis || i1 != 0) prim_p[0].z = prim_p[1].z = z; else if (lf->x24 > 1.5707964f) prim_p[0].z = prim_p[1].z = lf->x38; else prim_p[0].z = prim_p[1].z = lf->x38;  shLensFlareSpriteAddPacketGif(pp, &color, &prim_p[0], &prim_p[1], &st.a[0][0], &st.a[0][1]); 
                color.x = color.y = color.z = 32; if (i1 != 0) { color.x = color.x * D_0104C958; color.y = color.y * D_0104C958; color.z = color.z * D_0104C958; } 
                prim_p[0].x = lf->x30 - 0xB0; prim_p[0].y = lf->x34 - 0xC9; prim_p[1].x = lf->x30 + 0xB0; prim_p[1].y = lf->x34 + 0xC9;
                if (vis || i1 != 0) prim_p[0].z = prim_p[1].z = z; else if (lf->x24 > 1.5707964f) prim_p[0].z = prim_p[1].z = lf->x38; else prim_p[0].z = prim_p[1].z = lf->x38;  shLensFlareSpriteAddPacketGif(pp, &color, &prim_p[0], &prim_p[1], &st.a[0][0], &st.a[0][1]); 
                hx = 9.0f * rx; hy = 9.0f * ry;
                { f32 rate = 2.0f * lf->x8; rate = 1.0f > rate ? rate : 1.0f; color.x = 40.0f * rate; color.y = 40.0f * rate; color.z = 40.0f * rate; if (color.x > 255) color.x = 255; if (color.y > 255) color.y = 255; if (color.z > 255) color.z = 255;  }
                if (i1 != 0) { color.x = color.x * D_0104C958; color.y = color.y * D_0104C958; color.z = color.z * D_0104C958; }  r2 = 2.0f * (0.5f * r * ((3.0f + lf->x8) / 4.0f));
                prim_p[0].x = lf->x30 - (s32)(16.0f * (-hx + r2)); prim_p[0].y = lf->x34 - (s32)(512.0f * (16.0f * (-hy + r2)) / 448.0f); prim_p[1].x = lf->x30 + (s32)(16.0f * (hx + r2)); prim_p[1].y = lf->x34 + (s32)(512.0f * (16.0f * (hy + r2)) / 448.0f);  prim_p[0].z = prim_p[1].z = z;  shLensFlareSpriteAddPacketGif(pp, &color, &prim_p[0], &prim_p[1], &st.a[1][0], &st.a[1][1]); 
            }
            if (lf->x8 > 0.001f && i1 == 0) {
                pos[0].x = -(0.061 * r); pos[0].y = -(0.03 * r);
                pos[1].x = r - 0.061 * r; pos[1].y = -(0.03 * r);
                pos[2].x = -(0.061 * r); pos[2].y = r - 0.03 * r;
                pos[3].x = r - 0.061 * r; pos[3].y = r - 0.03 * r;
                i2 = 0;
                aa = 1.0471976f + (0.5f * -lf->x24 + 0.006136 * (lf->x10 + lf->x14));
                ab = 0.006136 * lf->x18 + 0.024544 * (lf->x10 + lf->x14);
                for (; i2 < 4; i2++) {
                    f32 ang; f32 cs; f32 sn;
                    ang = aa + D_002D75F0[i2]; cs = sinf(ang); sn = cosf(ang);
                    prim_p[0].z = prim_p[1].z = prim_p[2].z = prim_p[3].z = 0xFFFA;
                    { f32 rate = lf->x8; color.x = 28.0f * rate; color.y = 28.0f * rate; color.z = 28.0f * rate; if (color.x > 255) color.x = 255; if (color.y > 255) color.y = 255; if (color.z > 255) color.z = 255;  }
                    prim_p[0].x = lf->x30 + (s32)(16.0f * (pos[0].x * sn - pos[0].y * cs)); prim_p[0].y = lf->x34 + (s32)(512.0f * (16.0f * (pos[0].x * cs + pos[0].y * sn)) / 448.0f); prim_p[1].x = lf->x30 + (s32)(16.0f * (pos[1].x * sn - pos[1].y * cs)); prim_p[1].y = lf->x34 + (s32)(512.0f * (16.0f * (pos[1].x * cs + pos[1].y * sn)) / 448.0f); prim_p[2].x = lf->x30 + (s32)(16.0f * (pos[2].x * sn - pos[2].y * cs)); prim_p[2].y = lf->x34 + (s32)(512.0f * (16.0f * (pos[2].x * cs + pos[2].y * sn)) / 448.0f); prim_p[3].x = lf->x30 + (s32)(16.0f * (pos[3].x * sn - pos[3].y * cs)); prim_p[3].y = lf->x34 + (s32)(512.0f * (16.0f * (pos[3].x * cs + pos[3].y * sn)) / 448.0f);  shLensFlarePolyFT4AddPacketGif(pp, &color, &prim_p[0], &prim_p[1], &prim_p[2], &prim_p[3], &st.a[4][0], &st.a[4][1], &st.a[5][0], &st.a[5][1]); 
                }
                i2 = 0;
                aa = 1.0471976f + (-lf->x24 / 2.0f + 0.006136 * (lf->x10 + lf->x14));
                ab = 0.006136 * lf->x18 + 0.024544 * (lf->x10 + lf->x14);
                for (; i2 < 12; i2++) {
                    f32 ang; f32 cs; f32 sn; f32 rate;
                    ang = aa + D_002D7600[i2];
                    rate = (0.85f + cosf(ang - lf->x20)) * (0.5f * (0.5f + cosf(12.0f * ang + ab)));
                    rate = 0.75f > rate ? rate : 0.75f;
                    cs = sinf(ang); sn = cosf(ang);
                    prim_p[0].z = prim_p[1].z = prim_p[2].z = prim_p[3].z = z;
                    rate = lf->x8 * rate; color.x = 16.0f * rate; color.y = 16.0f * rate; color.z = 16.0f * rate; if (color.x > 255) color.x = 255; if (color.y > 255) color.y = 255; if (color.z > 255) color.z = 255; 
                    prim_p[0].x = lf->x30 + (s32)(16.0f * (pos[0].x * sn - pos[0].y * cs)); prim_p[0].y = lf->x34 + (s32)(512.0f * (16.0f * (pos[0].x * cs + pos[0].y * sn)) / 448.0f); prim_p[1].x = lf->x30 + (s32)(16.0f * (pos[1].x * sn - pos[1].y * cs)); prim_p[1].y = lf->x34 + (s32)(512.0f * (16.0f * (pos[1].x * cs + pos[1].y * sn)) / 448.0f); prim_p[2].x = lf->x30 + (s32)(16.0f * (pos[2].x * sn - pos[2].y * cs)); prim_p[2].y = lf->x34 + (s32)(512.0f * (16.0f * (pos[2].x * cs + pos[2].y * sn)) / 448.0f); prim_p[3].x = lf->x30 + (s32)(16.0f * (pos[3].x * sn - pos[3].y * cs)); prim_p[3].y = lf->x34 + (s32)(512.0f * (16.0f * (pos[3].x * cs + pos[3].y * sn)) / 448.0f);  shLensFlarePolyFT4AddPacketGif(pp, &color, &prim_p[0], &prim_p[1], &prim_p[2], &prim_p[3], &st.a[4][0], &st.a[4][1], &st.a[5][0], &st.a[5][1]); 
                }
                for (i2 = 0; i2 < 6; i2++) shLensFlareDrawCommon(pp, lf, sc, &bc.a[i2], br.a[i2], bv.a[i2], &st.a[bi.a[i2]][0], &st.a[bi.a[i2]][1], z);
                { f32 rate = lf->x8; color.x = 32.0f * rate; color.y = 32.0f * rate; color.z = 32.0f * rate; if (color.x > 255) color.x = 255; if (color.y > 255) color.y = 255; if (color.z > 255) color.z = 255;  }
                r = 160.0f - sq3(2.0f * lf->x18); r2 = r;
                prim_p[0].x = lf->x30 - (s32)(16.0f * r); prim_p[0].y = lf->x34 - (s32)(512.0f * (16.0f * r2) / 448.0f); prim_p[1].x = lf->x30 + (s32)(16.0f * r2); prim_p[1].y = lf->x34 + (s32)(512.0f * (16.0f * r2) / 448.0f);  prim_p[0].z = prim_p[1].z = z;  shLensFlareSpriteAddPacketGif(pp, &color, &prim_p[0], &prim_p[1], &st.a[0][0], &st.a[0][1]); 
                { f32 rate = lf->x8; color.x = 64.0f * rate; color.y = 24.0f * rate; color.z = 94.0f * rate; if (color.x > 255) color.x = 255; if (color.y > 255) color.y = 255; if (color.z > 255) color.z = 255;  }
                r2 = 10.0f;
                prim_p[0].x = lf->x30 - (s32)(16.0f * r2); prim_p[0].y = lf->x34 - (s32)(512.0f * (16.0f * r2) / 448.0f); prim_p[1].x = lf->x30 + (s32)(16.0f * r2); prim_p[1].y = lf->x34 + (s32)(512.0f * (16.0f * r2) / 448.0f);  prim_p[0].z = prim_p[1].z = z;  shLensFlareSpriteAddPacketGif(pp, &color, &prim_p[0], &prim_p[1], &st.a[0][0], &st.a[0][1]); 
            }
        }
    }
    if (drawn) {
        G2 tag = D_002D7630;
        sceVif1PkOpenGifTag(pp, *(u128 *)&tag); sceVif1PkAddGsAD(pp, 0x4E, 0x13A0001C0LL); sceVif1PkCloseGifTag(pp); sceVif1PkCloseDirectCode(pp); sceVif1PkEnd(pp, 0); sceVif1PkTerminate(pp);
        return pp->x4;
    }
    return 0;
}
