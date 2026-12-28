/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef struct { u8 p0[V2001(0x2B37A, 0x1F9DA)]; s8 x2B37A; s8 slot; u8 p1[V2001(0x2B3B1, 0x1FA11) - V2001(0x2B37C, 0x1F9DC)]; s8 x2B3B1[2][99]; u8 p2[V2001(0x2B50C, 0x1FB6C) - V2001(0x2B477, 0x1FAD7)]; s8 x2B50C; s8 x2B50D; } McWork; extern McWork *D_011F3300; extern s32 D_011C1518; extern s32 D_011C14C0; extern s32 D_01101BA4; typedef struct { u8 p[0x44]; s32 a; s32 b; u32 c; s32 d; s32 e; s32 f; s32 g; } Mw; extern Mw D_01101B40; extern s16 D_011C14B8; extern u16 D_0116907E; extern u8 D_012361E7; extern f32 D_0036FC68; extern f32 D_0036FC60; extern u16 D_011C1E80[]; s32 func_00215830(s32); void func_001F0C40(void); s32 func_001C6B10(s32, s32); void func_002246B0(void); s32 func_002257A0(void); void func_001BE010(void); u16 *func_001C3FE0(u16 *, s32); s32 func_001C0280(u16 *, s32, s32, s32, s32); void func_001C1830(s32); s32 func_001D1100(s32, u64); f32 func_00226EA0(void); void func_001C18D0(s32); void func_001C4430(void); void func_001C4450(void); s32 func_001F03C0(void); void func_00225780(void); s32 func_00226DF0(void); void func_00237CB0(void); void func_00201380(void); f32 func_00206970(void); void func_001F0D00(s32, f32); s32 func_001F0F30(void); s32 func_00198A60(s32, f32, s32); static inline s32 ftoi(register f32 f) { register s32 r; asm {
ASM_NOREORDER
cvt.w.s f, f
mfc1 r, f
ASM_REORDER 
} return r; } 
#ifdef VERSION_PAL
extern u8 V2001(D_PAL_003C6A80, D_PAL_003B8DD0)[], V2001(D_PAL_003C6A88, D_PAL_003B8DD8)[];
#endif
void func_001EE2F0(void) { s32 r; s8 m; s32 j; s32 i; switch (D_01101B40.b) { case 0: D_011C14C0 = func_00215830(4); func_001F0C40(); D_01101B40.b++; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; break; case 1: if (func_001C6B10(1, D_011C14C0) >= 0) { D_011C14B8 = 0; func_002246B0(); D_01101B40.b++; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } break; case 2: r = func_002257A0(); func_001BE010(); if ((D_011C14B8 == 0x4A) || (D_011C14B8 == 0x4B)) { if (((r == 2) || (r == 3)) || (r == 4)) { func_001C0280(func_001C3FE0(D_011C1E80, (u16) D_011C14B8), 0x100, 0xF0, 1, 1); } } else if (D_011C14B8 == 0x2C) { func_001C1830(2); func_001C0280(func_001C3FE0(D_011C1E80, (u16) D_011C14B8), 0x100, 0xF0, 1, 1); if (((--D_011C1518) <= 0) || func_001D1100(0, 0x10000000000000LL)) { D_01101B40.b = 3; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; break; } } else if (D_011C14B8 == 0x1B) { func_001C1830(0); func_001C18D0((u8) ftoi(128.0f * func_00226EA0())); func_001C0280(func_001C3FE0(D_011C1E80, (u16) D_011C14B8), 0x100, 0xF0, 1, 0); func_001C1830(0x10); if (D_011F3300->x2B37A) { switch (D_011F3300->slot) { case 0: D_011F3300->x2B50D = 0x30; break; case 1: D_011F3300->x2B50D = 0x31; break; } } func_001C4430(); func_001C0280(func_001C3FE0(D_011C1E80, D_011F3300->x2B50D), 0x100, D_0116907E + 0x100, 1, 0); func_001C4450(); } else if (D_011C14B8 != 0) { func_001C1830(2);
#ifdef VERSION_PAL
    if (D_011C14B8 == 0x33 || D_011C14B8 == 0x34 || D_011C14B8 == 0x35) {
        u8 text[2000];
        u8 *src = (u8 *)func_001C3FE0(D_011C1E80, (u16)D_011C14B8);
        const u8 *cross = V2001(D_PAL_003C6A80, D_PAL_003B8DD0);
        const u8 *circle = V2001(D_PAL_003C6A88, D_PAL_003B8DD8);
        u8 *dst = text;
        u8 c;
        s8 state = 0;
        s8 n;
        while (src[0] != 0xFF || src[1] != 0xFF
               || ((((u32)src & 1) || src[2] != 0 || (src[3] != 0x80 && src[3] != 0))
                   && (!((u32)src & 1) || src[3] != 0 || (src[4] != 0x80 && src[4] != 0)))) {
            c = *src; *dst = c;
            switch (state) {
            case 0:
                if (c == cross[0]) {
                    state = 1;
                    n = 1;
                } else if (c == circle[0]) {
                    state = 2;
                    n = 1;
                }
                break;
            case 1:
                if (c != cross[n++]) {
                    state = 0;
                } else if (cross[n] == 0) {
                    dst[-1] = 0x77;
                    state = 0;
                }
                break;
            case 2:
                if (c != circle[n++]) {
                    state = 0;
                } else if (circle[n] == 0) {
                    dst[0] = 0x15;
                    state = 0;
                }
                break;
            }
            src++;
            dst++;
        }
        *dst++ = 0xFF;
        *dst++ = 0xFF;
        if ((u32)dst & 1) {
            *dst++ = 0;
        }
        *dst++ = 0;
        *dst = 0;
        func_001C0280((void *)text, 0x100, 0x70, 1, 0);
    } else {
        func_001C0280(func_001C3FE0(D_011C1E80, (u16) D_011C14B8), 0x100, 0x70, 1, 0);
    }
#else
    func_001C0280(func_001C3FE0(D_011C1E80, (u16) D_011C14B8), 0x100, 0x70, 1, 0);
#endif
    if (D_011C14B8 == 0x33) { m = 0; for (i = 0; i < 2; i++) { for (j = 0; j < 99; j++) { if (D_011F3300->x2B3B1[i][j] != 8) break; } if (j == 99) m |= 1 << i; } func_001C1830(0x10); func_001C4430(); switch (m) { case 1: func_001C0280(func_001C3FE0(D_011C1E80, 0x30), 0x100, 0x48, 1, 0); break; case 2: func_001C0280(func_001C3FE0(D_011C1E80, 0x31), 0x100, 0x48, 1, 0); break; case 3: func_001C0280(func_001C3FE0(D_011C1E80, 0x30), 0xF0, 0x48, 3, 0); func_001C0280(func_001C3FE0(D_011C1E80, 0x31), 0x110, 0x48, 0, 0); break; } func_001C4450(); } if (r == 0) { if (D_011F3300->x2B50C == 0) { D_011C14B8 = 0x1B; D_011F3300->x2B50D = 0x30; } else { switch (func_001F03C0()) { case 1: D_01101B40.b = 3; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; return; case 2: func_00225780(); break; } } } } switch (r) { case 0: if (func_00226DF0()) { D_011C14B8 = 0x1B; if (D_011F3300->x2B50D == 0) D_011F3300->x2B50D = 0x30; } break; case 1: D_01101B40.b = 3; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; break; case 2: D_011C14B8 = 0x4A; break; case 3: D_011C14B8 = 0x4B; break; case 4: func_001C0280(func_001C3FE0(D_011C1E80, 0x4C), 0x100, 0x140, 1, 1); func_00225780(); func_00237CB0(); func_00201380(); D_01101BA4 |= 0x20; D_01101B40.b = 4; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; break; case -2: D_011C14B8 = 0x33; D_011F3300->x2B50C = 2; break; case -1: D_011C14B8 = 0x34; D_011F3300->x2B50C = 2; break; case -3: D_011C14B8 = 0x2C; D_011C1518 = D_0036FC60 * func_00206970(); break; } break; case 3: if (D_01101B40.c == 1) { func_001BE010(); func_001F0D00(1, D_0036FC68); } if (D_01101B40.c < 2) { D_01101B40.c++; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } else if (func_001F0F30()) { D_01101B40.a JPS(= 7, ++); D_01101B40.b = 0; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } break; case 4: if (D_01101B40.c == 1) { func_001BE010(); func_00198A60(0x3A9A, 1.0f, 0); func_001F0D00(1, 3.0f); } if (D_01101B40.c < 2) { D_01101B40.c++; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } else if (func_001F0F30()) { if (D_012361E7 >= 0xFE) { D_01101B40.a = 0xF; D_01101B40.b = 0; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; D_01101B40.b = 0xA; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } else { D_01101B40.a = 0xF; D_01101B40.b = 0; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; D_01101B40.b = 1; D_01101B40.c = 0; D_01101B40.d = 0; D_01101B40.e = 0; D_01101B40.f = 0; D_01101B40.g = 0; } } break; } }
