/* CFLAGS: -O2,p */
/* fontMakeWidePacket2: a name of ours, the original name is not known */
#include "sh2_types.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u16 x, y, w, h, u, v; u32 c0, c1; } Chr;
extern char D_01148FC0[]; extern s32 oddeven, D_01169068, D_0116A570, D_0116A568, D_0116A56C; extern s16 D_011699EE, D_011699EC, D_01169080;
extern u64 *D_0064D80C, *D_0116A564; extern u64 D_01169040; extern Chr *D_01169F20; extern WFONT_STREAM_DATA *D_01169F24; extern u32 D_01169054[];
s32 SyncDCache(u32 a, char *b); s32 InvalidDCache(u32 a, char *b); void fontPut(WFONT_STREAM_DATA *c, s32 z);
#define XYZ(X_, Y_) (((s64)(z) << 32) | ((s64)(X_) | ((s64)(Y_) << 16)))
extern char *D_0064D818;
u32 fontMakeWidePacket2(void) {
    s32 cnt; u64 *tag; u64 *tag2; u32 ret; u64 *p; s32 n; s32 mul; u32 al; Chr *c; s32 nb; s32 ng; WFONT_STREAM_DATA *c2; s32 z; u64 *top; Chr *la[16]; Chr *lb[16]; WFONT_STREAM_DATA t; s32 cn; s32 x0; s32 y0; u64 *tg; s32 q, k; u32 pc; char *end; s32 o1, o2, o3, o4, o5;
    nb = 0; ng = 0;
    if (*(u64 *)(D_01148FC0 + (o1 = 0x20080)) == 0 || (oddeven & 8) || (*(s16 *)(D_01148FC0 + (o2 = 0x20A2C)) == 0 && D_011699EE == 0)) {
        p = (u64 *)(((s32)D_0064D80C + 0x3F) & ~0x3F);
        p[0] = 0x70000000; p[1] = 0; D_0064D80C = p + 2;
        return (u32)p & 0xFFFFFFF;
    }
    p = top = (u64 *)(((s32)D_0064D80C + 0x3F) & ~0x3F);
    mul = D_01169068; c = D_01169F20; z = D_0116A570;
    ret = (u32)top & 0xFFFFFFF;
    end = D_0064D818 + 0x80000; SyncDCache(ret, end);
    end = D_0064D818 + 0x80000; InvalidDCache(ret, end);
    *p++ = 0; *p++ = 0;
    *p++ = 0x10AE40000000000A; *p++ = 0xE;
    *p++ = 0; *p++ = 0x3F; *p++ = D_01169040; *p++ = 6; *p++ = 5; *p++ = 8; *p++ = 0x44; *p++ = 0x42;
    *p++ = 0; *p++ = 0x49; *p++ = 0x30000; *p++ = 0x47; *p++ = 0; *p++ = 0x14; *p++ = 0x13A0001C0; *p++ = 0x4E; *p++ = 1; *p++ = 0x46;
    *p++ = ((s64)D_01169080 << 32) | 0x1FF0000 | ((s64)(0x1FF - D_01169080) << 48); *p++ = 0x40;
    tag = p; *p++ = 0xA400000000000000; *p++ = 0x53531D3D31;
    for (n = D_011699EC; n > 0; c++, n--) {
        u16 v = c->v; *(u64 **)(D_01148FC0 + (o3 = 0x215A4)) = p;
        if (v == 0xFFF7) la[nb++] = c;
        else if (v == 0xFE00) lb[ng++] = c;
        else {
            al = c->c0 >> 24; al = (al * mul >> 7) << 24;
            t.w = t.vw = c->w; t.h = t.vh = c->h; t.u = c->u; t.v = v;
            k = c->c1 >> 24 & 0xFF;
            if (k < 4) { t.x = (s16)c->x + 0x10; t.y = (s16)c->y + 0x10; pc = D_01169054[k]; t.rgb_u = t.rgb_d = pc | al; fontPut(&t, -1); }
            t.x = c->x; t.y = c->y; t.rgb_u = (c->c0 & 0xFFFFFF) | al; t.rgb_d = (c->c1 & 0xFFFFFF) | al; fontPut(&t, 0);
        }
        p = D_0116A564;
    }
    cnt = ((u32)p - (u32)tag - 0x10) / 8 / 10;
    if (cnt == 0) p -= 2;
    if (*(s16 *)(D_01148FC0 + (o4 = 0x20A2E))) {
        
        c2 = D_01169F24;
        *p++ = 0x10AE400000000001; *p++ = 0xE; *p++ = 0xFFFFFFFF00000061; *p++ = 0x14;
        tag2 = p; *p++ = 0xA400000000008000; *p++ = 0x53531D3D31;
        *(u64 **)(D_01148FC0 + (o5 = 0x215A4)) = p;
        for (n = D_011699EE; n > 0; c2++, n--) {
            al = c2->rgb_u >> 24; al = (al * mul >> 7) << 24;
            t.w = c2->w; t.h = c2->h; t.u = c2->u; t.v = c2->v; t.vw = c2->vw; t.vh = c2->vh;
            k = c2->rgb_d >> 24 & 0xFF;
            if (k < 4) { t.x = (s16)c2->x + 0x10; t.y = (s16)c2->y + 0x10; pc = D_01169054[k]; t.rgb_u = t.rgb_d = pc | al; fontPut(&t, -1); }
            t.x = c2->x; t.y = c2->y; t.rgb_u = (c2->rgb_u & 0xFFFFFF) | al; t.rgb_d = (c2->rgb_d & 0xFFFFFF) | al; fontPut(&t, -1);
        }
        p = D_0116A564;
        x0 = ((u32)p - (u32)tag2 - 0x10) / 8 / 10;
        if (x0 == 0) p -= 2; else *tag2 |= x0;
    }
    if (nb) {
        tg = p;
        *p++ = 0xC400000000008000; *p++ = 0x55D10551DD10;
        for (n = 0; n < nb; n++) {
            u16 x1, y1;
            c = la[n]; al = c->c0 >> 24; al = (mul * (al * 160) >> 14) << 24;
            x0 = c->x + 0x10 + D_0116A568; y0 = c->y + 0x30 + D_0116A56C; x1 = (s16)c->u - 0x20 + D_0116A568; y1 = y0 + (s16)c->h - 0x40;
            *p++ = 0x4C; *p++ = (c->c0 & 0xFFFFFF) | al;
            *p++ = XYZ(x0, y0); *p++ = XYZ(x1, y0);
            *p++ = (c->c1 & 0xFFFFFF) | al;
            *p++ = XYZ(x0, y1); *p++ = XYZ(x1, y1);
            *p++ = 0x42; k = c->c1 >> 24 & 0xFF;
            if (k < 4) { pc = D_01169054[k]; *p++ = pc | al; } else *p++ = 0;
            *p++ = XYZ(x0 + 0x10, y1); *p++ = XYZ(x1, y1); *p++ = XYZ(x1, y0 + 0x10);
        }
        *tg |= ((u32)p - (u32)tg - 0x10) / 8 / 12;
        if ((u32)p & 0xF) *p++ = 0;
    }
    if (ng) {
        tg = p;
        *p++ = 0x7400000000008000; *p++ = 0x5D15D10;
        for (n = 0; n < ng; n++) {
            u16 x1;
            c = lb[n]; al = c->c0 >> 24; al = al * mul * 10 >> 10; if (al > 0xFF) al = 0xFF;
            x0 = c->x + D_0116A568; y0 = c->y + 0x30 + D_0116A56C; x1 = (s16)c->u + D_0116A56C;
            *p++ = 0x46; if (c->c1 < 4) { u32 *pp = &D_01169054[c->c1]; *p++ = *pp | (al << 24); } else *p++ = 0;
            *p++ = XYZ(x0 + 0x10, y0 + 0x20); *p++ = XYZ(x1 + 0x10, y0 + 0x30);
            *p++ = (c->c0 & 0xFFFFFF) | (al << 24); *p++ = XYZ(x0, y0); *p++ = XYZ(x1, y0 + 0x20);
        }
        *tg |= ((u32)p - (u32)tg - 0x10) / 8 / 7;
        if ((u32)p & 0xF) *p++ = 0;
    }
    q = ((s32)p - (s32)top) / 16; q--;
    ((s32 *)top)[0] = q | 0x70000000; ((s32 *)top)[3] = q | 0x50000000;
    if (cnt) *tag |= cnt;
    D_0064D80C = p;
    return ret;
}
