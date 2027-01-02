#ifndef MPEG_TYPES_H
#define MPEG_TYPES_H

#include "types.h"

/* The movie decoder (Sony's libmpeg). sceMpeg is the library's public handle; the other names are ours. Fields called xNN are known by
   offset only. The 2001 releases have an older library that keeps the context's fields in globals instead (mpeg_2001.h). */

struct MpegCtx;

typedef struct sceMpeg {
    /* 0x00 */ int width;
    /* 0x04 */ int height;
    /* 0x08 */ int frameCount;
    /* 0x10 */ s64 pts;
    /* 0x18 */ s64 dts;
    /* 0x20 */ u64 flags;
    /* 0x28 */ s64 pts2nd;
    /* 0x30 */ s64 dts2nd;
    /* 0x38 */ u64 flags2nd;
    /* 0x40 */ struct MpegCtx *sys;
} sceMpeg;

/* a decoded picture */
typedef struct {
    /* 0x00 */ int x0;
    /* 0x04 */ int x4;
    /* 0x08 */ int x8;
    /* 0x0C */ int xC;
    /* 0x10 */ int x10;
    /* 0x14 */ int x14;
    /* 0x18 */ s64 x18;
    /* 0x20 */ s64 x20;
    /* 0x28 */ int x28;
    /* 0x2C */ int x2C;
    /* 0x30 */ int x30;
    /* 0x34 */ int x34;
    /* 0x38 */ int x38;
    /* 0x3C */ int x3C;
    /* 0x40 */ int x40;
    /* 0x44 */ int x44;
    /* 0x48 */ int x48;
    /* 0x4C */ int x4C;
    /* 0x50 */ int x50;
    /* 0x54 */ int x54;
    /* 0x58 */ int x58;
    /* 0x5C */ int x5C;
    /* 0x60 */ int x60;
    /* 0x64 */ int x64;
} MpegPicture; /* 0x68 */

/* one motion compensation of a block */
typedef struct {
    int v[7];
} MpegMc;

/* a macroblock that waits for its motion compensation */
typedef struct {
    /* 0x000 */ unsigned int x0;
    /* 0x004 */ unsigned int x4;
    /* 0x008 */ unsigned int src[4];
    /* 0x018 */ unsigned int dst[4];
    /* 0x028 */ void (*f1[4])(MpegMc *);
    /* 0x038 */ void (*f2[4])(MpegMc *);
    /* 0x048 */ MpegMc m1[4];
    /* 0x0B8 */ MpegMc m2[4];
    /* 0x128 */ int x128;
    /* 0x12C */ int n;
    /* 0x130 */ int x130;
    /* 0x134 */ int x134;
    /* 0x138 */ int x138;
    /* 0x13C */ int x13C;
} MpegMacroBuf; /* 0x140 */

/* the decoder's context, sceMpeg.sys */
typedef struct MpegCtx {
    /* 0x000 */ int x0;
    /* 0x004 */ int x4;
    /* 0x008 */ int x8;
    /* 0x00C */ int xC;
    /* 0x010 */ int x10;
    /* 0x014 */ int x14;
    /* 0x018 */ int x18;
    /* 0x01C */ int x1C;
    /* 0x020 */ int x20;
    /* 0x024 */ int x24;
    /* 0x028 */ int x28;
    /* 0x02C */ int x2C;
    /* 0x030 */ int x30;
    /* 0x034 */ int x34;
    /* 0x038 */ int x38;
    /* 0x03C */ int x3C;
    /* 0x040 */ int x40;
    /* 0x044 */ int x44;
    /* 0x048 */ int x48;
    /* 0x04C */ int x4C;
    /* 0x050 */ int x50;
    /* 0x054 */ int x54;
    /* 0x058 */ int x58;
    /* 0x05C */ int x5C;
    /* 0x060 */ int x60;
    /* 0x064 */ int x64;
    /* 0x068 */ int x68;
    /* 0x06C */ int x6C;
    /* 0x070 */ int x70;
    /* 0x074 */ int x74;
    /* 0x078 */ s64 x78;
    /* 0x080 */ int x80;
    /* 0x084 */ int x84;
    /* 0x088 */ s64 x88;
    /* 0x090 */ int x90;
    /* 0x094 */ int x94;
    /* 0x098 */ int x98;
    /* 0x09C */ int x9C;
    /* 0x0A0 */ int xA0;
    /* 0x0A4 */ int xA4;
    /* 0x0A8 */ int xA8;
    /* 0x0AC */ int xAC;
    /* 0x0B0 */ int xB0;
    /* 0x0B4 */ int xB4;
    /* 0x0B8 */ int xB8;
    /* 0x0BC */ int xBC;
    /* 0x0C0 */ int xC0;
    /* 0x0C4 */ int xC4;
    /* 0x0C8 */ int xC8;
    /* 0x0CC */ int xCC;
    /* 0x0D0 */ int xD0;
    /* 0x0D4 */ int xD4;
    /* 0x0D8 */ int xD8;
    /* 0x0DC */ int xDC;
    /* 0x0E0 */ int xE0;
    /* 0x0E4 */ int xE4;
    /* 0x0E8 */ int xE8;
    /* 0x0EC */ int xEC;
    /* 0x0F0 */ s64 xF0;
    /* 0x0F8 */ int xF8;
    /* 0x0FC */ int xFC;
    /* 0x100 */ int x100;
    /* 0x104 */ int x104;
    /* 0x108 */ int x108;
    /* 0x10C */ int x10C;
    /* 0x110 */ int x110;
    /* 0x114 */ int x114;
    /* 0x118 */ int x118;
    /* 0x11C */ int x11C;
    /* 0x120 */ int x120;
    /* 0x124 */ int x124;
    /* 0x128 */ int x128;
    /* 0x12C */ int x12C;
    /* 0x130 */ int x130;
    /* 0x134 */ int x134;
    /* 0x138 */ int x138;
    /* 0x13C */ int x13C;
    /* 0x140 */ int x140;
    /* 0x144 */ int x144;
    /* 0x148 */ int x148;
    /* 0x14C */ int x14C;
    /* 0x150 */ int x150;
    /* 0x154 */ int x154;
    /* 0x158 */ int x158;
    /* 0x15C */ int x15C;
    /* 0x160 */ int x160;
    /* 0x164 */ int x164;
    /* 0x168 */ int x168;
    /* 0x16C */ int x16C;
    /* 0x170 */ int x170;
    /* 0x174 */ int x174;
    /* 0x178 */ int x178;
    /* 0x17C */ int x17C;
    /* 0x180 */ int x180;
    /* 0x184 */ int x184;
    /* 0x188 */ int x188;
    /* 0x18C */ int x18C;
    /* 0x190 */ int x190;
    /* 0x194 */ int x194;
    /* 0x198 */ int x198;
    /* 0x19C */ int x19C;
    /* 0x1A0 */ int x1A0;
    /* 0x1A4 */ int x1A4;
    /* 0x1A8 */ int x1A8;
    /* 0x1AC */ int x1AC;
    /* 0x1B0 */ int x1B0;
    /* 0x1B4 */ int x1B4;
    /* 0x1B8 */ MpegPicture *x1B8;
    /* 0x1BC */ MpegPicture *x1BC;
    /* 0x1C0 */ MpegPicture *x1C0;
    /* 0x1C4 */ MpegPicture *x1C4;
    /* 0x1C8 */ MpegPicture *x1C8;
    /* 0x1CC */ MpegPicture *x1CC;
    /* 0x1D0 */ MpegPicture *x1D0;
    /* 0x1D4 */ MpegPicture *x1D4;
    /* 0x1D8 */ MpegPicture *x1D8;
    /* 0x1DC */ MpegPicture *x1DC;
    /* 0x1E0 */ MpegPicture *x1E0;
    /* 0x1E4 */ MpegPicture *x1E4;
    /* 0x1E8 */ MpegPicture r[9];
    /* 0x590 */ MpegMacroBuf b[2];
    /* 0x810 */ int x810;
    /* 0x814 */ int x814;
    /* 0x818 */ int x818;
    /* 0x81C */ int x81C;
    /* 0x820 */ int x820;
    unsigned char pad824[0x4];
    /* 0x828 */ s64 x828;
    /* 0x830 */ s64 x830;
    /* 0x838 */ int x838;
    /* 0x83C */ int x83C;
    /* 0x840 */ int x840;
    /* 0x844 */ int x844;
    /* 0x848 */ int x848;
    /* 0x84C */ int x84C;
    /* 0x850 */ int x850;
    /* 0x854 */ int x854;
    /* 0x858 */ struct sceMpeg *x858;
} MpegCtx;

#endif
