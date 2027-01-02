/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#pragma opt_common_subs on

typedef struct { s32 v[4]; } __attribute__((aligned(16))) IV;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) MT;
typedef struct {
    u32 w00;
    u32 w04;
    u32 w08;
    u32 w0C;
    u32 w10;
    u32 w14;
    u32 w18;
    u32 w1C;
    QuadWord q20;
    u64 d30;
    u64 d38;
    u64 d40;
    u64 d48;
    u64 d50;
    u64 d58;
    u64 d60;
    u64 d68;
    u64 d70;
    u64 d78;
    u32 w80;
    u32 w84;
    u32 w88;
    u32 w8C;
    u64 d90;
    u64 d98;
    u32 wA0;
    u32 wA4;
    u32 wA8;
    u32 wAC;
    u64 dB0;
    u64 dB8;
    u32 wC0;
    u32 wC4;
    u32 wC8;
    u32 wCC;
    u64 dD0;
    u64 dD8;
    union { __int128 q; u32 w[4]; } e0;
} __attribute__((aligned(16))) Pkt;
extern Pkt D_1F26700;
extern MT D_E829A0;
extern f32 D_01F26690[];
extern QuadWord D_2D6A60;
void sceVu0CopyMatrix(MT *, MT *);
void sceVu0RotTransPers(IV *, MT *, f32 *, s32);
void d1cSend(void *);
#define W(o) (*(u32 *)(D_1F26700 + (o)))
#define DW(o) (*(u64 *)(D_1F26700 + (o)))
#define QW(o) (*(QuadWord *)(D_1F26700 + (o)))
#define QI(o) (*(__int128 *)(D_1F26700 + (o)))

/* Builds a GS packet in a global struct (fields by offset); v is the transformed position (sceVu0RotTransPers output). */
s32 func_01F25E90(s32 a) {
    IV v;
    MT m;

    sceVu0CopyMatrix(&m, &D_E829A0);
    sceVu0RotTransPers(&v, &m, D_01F26690, 1);
    D_1F26700.w00 = 0x10000007;
    D_1F26700.w04 = 0;
    D_1F26700.w08 = 0;
    D_1F26700.w0C = 0x50000007;
    D_1F26700.w1C = 0;
    D_1F26700.w18 = 0xE;
    D_1F26700.w14 = 0x10000000;
    D_1F26700.w10 = 0x8006;
    D_1F26700.q20 = D_2D6A60;
    D_1F26700.d38 = 0x47;
    D_1F26700.d30 = 0x58002;
    D_1F26700.d48 = 0x4E;
    D_1F26700.d40 = 0x3A0001C0;
    D_1F26700.d50 = 0x60;
    D_1F26700.d58 = 0x14;
    D_1F26700.d68 = 8;
    D_1F26700.d60 = 5;
    D_1F26700.d78 = 0x42;
    D_1F26700.d70 = 0xFF00000068ULL;
    D_1F26700.w80 = 0x10000005;
    D_1F26700.w84 = 0;
    D_1F26700.w88 = 0;
    D_1F26700.w8C = 0x50000005;
    D_1F26700.d90 = 0x4023400000008001ULL;
    D_1F26700.d98 = 0x5151;
    D_1F26700.wA0 = 0;
    D_1F26700.wA4 = 0;
    D_1F26700.wA8 = 0;
    D_1F26700.wAC = a;
    D_1F26700.dB0 = 0x700000007000ULL;
    D_1F26700.dB8 = v.v[2];
    D_1F26700.wC0 = 0;
    D_1F26700.wC4 = 0;
    D_1F26700.wC8 = 0;
    D_1F26700.wCC = a;
    D_1F26700.dD0 = 0x900000009000ULL;
    D_1F26700.dD8 = v.v[2];
    D_1F26700.e0.q = 0;
    D_1F26700.e0.w[0] = 0x70000000;
    d1cSend(&D_1F26700);
    return v.v[2] >> 4;
}
