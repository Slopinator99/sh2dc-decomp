/* CFLAGS: -O2,p */
/* fontMakeWidePacket: a name of ours, the original name is not known */
#include "sh2_types.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u16 x, y, w, h, u, v; u32 c0, c1; } Chr;
extern char D_01148FC0[]; extern s32 oddeven, D_01169068, D_0116A570, D_0116A568, D_0116A56C; extern s16 D_011699EE, D_011699EC, D_01169080;
extern u64 *D_0064D80C, *D_0116A564; extern u64 D_01169040; extern Chr *D_01169F20; extern WFONT_STREAM_DATA *D_01169F24; extern u32 D_01169054[];
s32 SyncDCache(u32 a, char *b); s32 InvalidDCache(u32 a, char *b); void fontPut(WFONT_STREAM_DATA *c, s32 z);
#define XYZ(X_, Y_) (((s64)(z) << 32) | ((s64)(X_) | ((s64)(Y_) << 16)))
extern char *D_0064D818; extern s16 D_01169084, D_01169A0C;
void spkDmaWaittoSPR(s32 a); void spkDmaWaitfromSPR(s32 a); void spkDmaStartToSPR(s32 n, s32 src, s32 dst); void fontPutYesNoSelectBar(void); void fontPutSelectBar(void);
#define SEND() spkDmaStartToSPR(k, buf, dst); dst += k * 16
#define FLIP() buf ^= 0x2000; p = (u64 *)((buf & 0x3FFF) + 0x70000000)
#define CHECK() if ((u32)p > buf + 0x70001F00) { k = ((u32)p & 0x1FFF) >> 4; SEND(); FLIP(); }
#define REST() k = ((u32)p & 0x1FFF) >> 4; if (k > 0) { SEND(); FLIP(); }
u32 fontMakeWidePacket(void) {
    s32 z; s32 cnt; s32 cnt2; u64 *tag; u64 *tag2; u32 ret; s32 top; u64 *p; s32 n; s32 nb; s32 k; u32 al; s32 ng; WFONT_STREAM_DATA *c2; s32 buf; s32 dst; Chr *c; s32 mul; Chr *la[16]; Chr *lb[16]; WFONT_STREAM_DATA t; s32 x0; s32 y0; u64 *tg; s32 i; u32 pc; char *end; s32 o1, o2, o3, o4, o5, o6;
    nb = 0; ng = 0;
    if (*(u64 *)(D_01148FC0 + (o1 = 0x20080)) == 0 || (oddeven & 8) || (*(s16 *)(D_01148FC0 + (o2 = 0x20A2C)) == 0 && D_011699EE == 0)) {
        p = (u64 *)(((s32)D_0064D80C + 0x3F) & ~0x3F);
        p[0] = 0x70000000; p[1] = 0; D_0064D80C = p + 2;
        return (u32)p & 0xFFFFFFF;
    }
    dst = top = ((s32)D_0064D80C + 0x3F) & ~0x3F;
    mul = D_01169068; buf = 0; p = (u64 *)0x70000000; c = D_01169F20; z = D_0116A570;
    spkDmaWaittoSPR(0); spkDmaWaitfromSPR(0);
    ret = (u32)dst & 0xFFFFFFF;
    end = D_0064D818 + 0x80000; SyncDCache(ret, end);
    end = D_0064D818 + 0x80000; InvalidDCache(ret, end);
    *p++ = 0; *p++ = 0;
    if (D_01169084 == 4) {
        *(u64 **)(D_01148FC0 + (o6 = 0x215A4)) = p;
        if (D_01169A0C == -1) fontPutYesNoSelectBar(); else fontPutSelectBar();
        p = D_0116A564;
    }
    *p++ = 0x10AE40000000000A; *p++ = 0xE;
    *p++ = 0; *p++ = 0x3F; *p++ = D_01169040; *p++ = 6; *p++ = 5; *p++ = 8; *p++ = 0x44; *p++ = 0x42;
    *p++ = 0; *p++ = 0x49; *p++ = 0x30000; *p++ = 0x47; *p++ = 0; *p++ = 0x14; *p++ = 0x13A0001C0; *p++ = 0x4E; *p++ = 1; *p++ = 0x46;
    *p++ = ((s64)D_01169080 << 32) | 0x1FF0000 | ((s64)(0x1FF - D_01169080) << 48); *p++ = 0x40;
    tag = (u64 *)(top + ((u32)p & 0x1FFF)); *p++ = 0xA400000000008000; *p++ = 0x53531D3D31;
    for (n = D_011699EC; n > 0; c++, n--) {
        u16 v; CHECK(); v = c->v; *(u64 **)(D_01148FC0 + (o3 = 0x215A4)) = p;
        if (v == 0xFFF7) la[nb++] = c;
        else if (v == 0xFE00) lb[ng++] = c;
        else {
            al = c->c0 >> 24; al = (al * mul >> 7) << 24;
            t.w = t.vw = c->w; t.h = t.vh = c->h; t.u = c->u; t.v = v;
            i = c->c1 >> 24 & 0xFF;
            if (i < 4) { t.x = (s16)c->x + 0x10; t.y = (s16)c->y + 0x10; pc = D_01169054[i]; t.rgb_u = t.rgb_d = pc | al; fontPut(&t, -1); }
            t.x = c->x; t.y = c->y; t.rgb_u = (c->c0 & 0xFFFFFF) | al; t.rgb_d = (c->c1 & 0xFFFFFF) | al; fontPut(&t, 0);
        }
        p = D_0116A564;
    }
    REST()
    cnt = ((u32)dst - (u32)tag - 0x10) / 8 / 10;
    if (cnt == 0) dst -= 0x10;
    cnt2 = 0;
    if (*(s16 *)(D_01148FC0 + (o4 = 0x20A2E))) {
        
        c2 = D_01169F24;
        *p++ = 0x10AE400000000001; *p++ = 0xE; *p++ = 0xFFFFFFFF00000061; *p++ = 0x14;
        tag2 = (u64 *)(dst + ((u32)p & 0x1FFF)); *p++ = 0xA400000000008000; *p++ = 0x53531D3D31;
        for (n = D_011699EE; n > 0; c2++, n--) {
            CHECK(); *(u64 **)(D_01148FC0 + (o5 = 0x215A4)) = p;
            al = c2->rgb_u >> 24; al = (al * mul >> 7) << 24;
            t.w = c2->w; t.h = c2->h; t.u = c2->u; t.v = c2->v; t.vw = c2->vw; t.vh = c2->vh;
            i = c2->rgb_d >> 24 & 0xFF;
            if (i < 4) { t.x = (s16)c2->x + 0x10; t.y = (s16)c2->y + 0x10; pc = D_01169054[i]; t.rgb_u = t.rgb_d = pc | al; fontPut(&t, -1); }
            t.x = c2->x; t.y = c2->y; t.rgb_u = (c2->rgb_u & 0xFFFFFF) | al; t.rgb_d = (c2->rgb_d & 0xFFFFFF) | al; fontPut(&t, 0);
            p = D_0116A564;
        }
        REST()
        cnt2 = ((u32)dst - (u32)tag2 - 0x10) / 8 / 10;
        if (cnt2 == 0) dst -= 0x10;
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
            *p++ = 0x42; i = c->c1 >> 24 & 0xFF;
            if (i < 4) { pc = D_01169054[i]; *p++ = pc | al; } else *p++ = 0;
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
            x0 = c->x + D_0116A568; y0 = c->y + D_0116A56C; x1 = (s16)c->u + D_0116A568;
            *p++ = 0x46; if (c->c1 < 4) { u32 *pp = &D_01169054[c->c1]; *p++ = *pp | (al << 24); } else *p++ = 0;
            *p++ = XYZ(x0 + 0x10, y0 + 0x20); *p++ = XYZ(x1 + 0x10, y0 + 0x30);
            *p++ = (c->c0 & 0xFFFFFF) | (al << 24); *p++ = XYZ(x0, y0); *p++ = XYZ(x1, y0 + 0x20);
        }
        *tg |= ((u32)p - (u32)tg - 0x10) / 8 / 7;
        if ((u32)p & 0xF) *p++ = 0;
    }
    k = ((u32)p & 0x1FFF) >> 4; if (k > 0) { SEND(); }
    k = (dst - top) / 16;
    spkDmaWaitfromSPR(0);
    ((s32 *)top)[0] = (k - 1) | 0x70000000; ((s32 *)top)[3] = (k - 1) | 0x50000000;
    if (cnt) *tag |= cnt;
    if (cnt2) *tag2 |= cnt2;
    D_0064D80C = (u64 *)dst;
    return ret;
}
