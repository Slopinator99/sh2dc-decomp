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

/* one of the functions set by sceMpegAddCallback: 0 error, 1 no data, 2 stop DMA, 3 restart DMA, 4 background, 5 time stamp, 6 stream */
typedef struct {
    int func;
    int arg;
} MpegCallback;

/* a decoded picture */
typedef struct {
    /* 0x00 */ int data;
    /* 0x04 */ int width;
    /* 0x08 */ int height;
    /* 0x0C */ int mbWidth;
    /* 0x10 */ int mbHeight;
    /* 0x14 */ int x14;
    /* 0x18 */ s64 pts;
    /* 0x20 */ s64 dts;
    /* 0x28 */ int decoded;
    /* 0x2C */ int picture_coding_type;
    /* 0x30 */ int picture_structure;
    /* 0x34 */ int progressive_sequence;
    /* 0x38 */ int progressive_frame;
    /* 0x3C */ int top_field_first;
    /* 0x40 */ int repeat_first_field;
    /* 0x44 */ int dispCenterX[3];
    /* 0x50 */ int dispCenterY[3];
    /* 0x5C */ int dispWidth;
    /* 0x60 */ int dispHeight;
    /* 0x64 */ int x64;
} MpegPicture; /* 0x68 */

/* one motion compensation of a block */
typedef struct {
    int v[7];
} MpegMc;

/* a macroblock that waits for its motion compensation */
typedef struct {
    /* 0x000 */ unsigned int refs;
    /* 0x004 */ unsigned int coef;
    /* 0x008 */ unsigned int src[4];
    /* 0x018 */ unsigned int dst[4];
    /* 0x028 */ void (*f1[4])(MpegMc *);
    /* 0x038 */ void (*f2[4])(MpegMc *);
    /* 0x048 */ MpegMc m1[4];
    /* 0x0B8 */ MpegMc m2[4];
    /* 0x128 */ int out;
    /* 0x12C */ int n;
    /* 0x130 */ int intra;
    /* 0x134 */ int fieldDct;
    /* 0x138 */ int pending;
    /* 0x13C */ int skipped;
} MpegMacroBuf; /* 0x140 */

/* the decoder's context, sceMpeg.sys */
typedef struct MpegCtx {
    /* 0x000 */ int isEnd;
    /* 0x004 */ int refCount;
    /* 0x008 */ int outputState;
    /* 0x00C */ MpegCallback cb[7];
    /* 0x044 */ int strCallbacks;
    /* 0x048 */ int strCallbackCount;
    /* 0x04C */ int dmaEnv[9]; /* sceIpuDmaEnv, what sceIpuStopDMA saves */
    /* 0x070 */ int usePtsGap;
    /* 0x074 */ int x74;
    /* 0x078 */ s64 ptsGap;
    /* 0x080 */ int lastPts;
    /* 0x084 */ int x84;
    /* 0x088 */ s64 lastFields;
    /* 0x090 */ int halfTicks;
    /* 0x094 */ int decodeModeI;
    /* 0x098 */ int decodeModeP;
    /* 0x09C */ int decodeModeB;
    /* 0x0A0 */ int countI;
    /* 0x0A4 */ int countP;
    /* 0x0A8 */ int countB;
    /* 0x0AC */ int firstPictureNo;
    /* 0x0B0 */ int convert;
    /* 0x0B4 */ int dispCenterX[3];
    /* 0x0C0 */ int dispCenterY[3];
    /* 0x0CC */ int dispWidth;
    /* 0x0D0 */ int dispHeight;
    /* 0x0D4 */ int firstStructure;
    /* 0x0D8 */ int outAddr;
    /* 0x0DC */ int outWidth;
    /* 0x0E0 */ int outHeight;
    /* 0x0E4 */ int outBlocks;
    /* 0x0E8 */ int breakLink;
    /* 0x0EC */ int xEC;
    /* 0x0F0 */ s64 userPts;
    /* 0x0F8 */ int userPtsState;
    /* 0x0FC */ int frameBuf[3];
    /* 0x108 */ int heapBase;
    /* 0x10C */ int heapSize;
    /* 0x110 */ int heapCur;
    /* 0x114 */ int heapSaved;
    /* 0x118 */ int pictureNo;
    /* 0x11C */ int error;
    /* 0x120 */ int secondField;
    /* 0x124 */ int horizontal_size;
    /* 0x128 */ int vertical_size;
    /* 0x12C */ int mbWidth;
    /* 0x130 */ int mbHeight;
    /* 0x134 */ int bit_rate;
    /* 0x138 */ int vbv_buffer_size;
    /* 0x13C */ int progressive_sequence;
    /* 0x140 */ int chroma_format;
    /* 0x144 */ int matrix_coefficients;
    /* 0x148 */ int display_horizontal_size;
    /* 0x14C */ int display_vertical_size;
    /* 0x150 */ int picture_coding_type;
    /* 0x154 */ int full_pel_forward_vector;
    /* 0x158 */ int forward_f_code;
    /* 0x15C */ int full_pel_backward_vector;
    /* 0x160 */ int backward_f_code;
    /* 0x164 */ int f_code[2][2];
    /* 0x174 */ int picture_structure;
    /* 0x178 */ int top_field_first;
    /* 0x17C */ int frame_pred_frame_dct;
    /* 0x180 */ int concealment_motion_vectors;
    /* 0x184 */ int repeat_first_field;
    /* 0x188 */ int progressive_frame;
    /* 0x18C */ int frame_centre_horizontal_offset[3];
    /* 0x198 */ int frame_centre_vertical_offset[3];
    /* 0x1A4 */ int closed_gop;
    /* 0x1A8 */ int broken_link;
    /* 0x1AC */ int displayNo;
    /* 0x1B0 */ int dcReset;
    /* 0x1B4 */ int quantiser_scale_code;
    /* 0x1B8 */ MpegPicture *fwdFrame;
    /* 0x1BC */ MpegPicture *bwdFrame;
    /* 0x1C0 */ MpegPicture *curFrame;
    /* 0x1C4 */ MpegPicture *auxFrame;
    /* 0x1C8 */ MpegPicture *fwdTop;
    /* 0x1CC */ MpegPicture *bwdTop;
    /* 0x1D0 */ MpegPicture *curTop;
    /* 0x1D4 */ MpegPicture *auxTop;
    /* 0x1D8 */ MpegPicture *fwdBottom;
    /* 0x1DC */ MpegPicture *bwdBottom;
    /* 0x1E0 */ MpegPicture *curBottom;
    /* 0x1E4 */ MpegPicture *auxBottom;
    /* 0x1E8 */ MpegPicture r[9];
    /* 0x590 */ MpegMacroBuf b[2];
    /* 0x810 */ int mbIndex;
    /* 0x814 */ int x814;
    /* 0x818 */ int bitsStale;
    /* 0x81C */ int mbWork;
    /* 0x820 */ int outputDone;
    unsigned char pad824[0x4];
    /* 0x828 */ s64 pts;
    /* 0x830 */ s64 dts;
    /* 0x838 */ int bits;
    /* 0x83C */ int bitsLeft;
    /* 0x840 */ int load_intra_quantiser_matrix;
    /* 0x844 */ int load_non_intra_quantiser_matrix;
    /* 0x848 */ int isMpeg2;
    /* 0x84C */ int displayBase;
    /* 0x850 */ int displayNoMax;
    /* 0x854 */ int gopStart;
    /* 0x858 */ struct sceMpeg *mpeg;
} MpegCtx;

#endif
