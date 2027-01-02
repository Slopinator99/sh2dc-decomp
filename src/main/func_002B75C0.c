/* CC: ee-gcc -O2 -G0 */
/* mpegDecodePicture: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x120];
    /* 0x120 */ s32 secondField;
    s8 p124[0x50];
    /* 0x174 */ s32 picture_structure;
    s8 p178[0x48];
    /* 0x1C0 */ void *curFrame;
    s8 p1C4[0xC];
    /* 0x1D0 */ void *curTop;
    s8 p1D4[0xC];
    /* 0x1E0 */ void *curBottom;
} MpegDecodeState;
typedef struct {
    s8 p00[0x28];
    /* 0x28 */ s32 decoded;
} MpegFrame;
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 mpegDecodePictureData();
s32 mpegError();

s32 mpegDecodePicture(V2001(s32 *arg0, int no)) {
    s32 temp_v0;
    void *var_s1;

    if ((V2001(((MpegDecodeState *)arg0)->picture_structure, mpeg_picture_structure) == 3) && (V2001(((MpegDecodeState *)arg0)->secondField, mpeg_secondField) != 0)) {
        mpegError(V2001(arg0 MPEG_COMMA, ) "odd number of field pictures");
        V2001(((MpegDecodeState *)arg0)->secondField, mpeg_secondField) = 0;
    }
    switch (V2001(((MpegDecodeState *)arg0)->picture_structure, mpeg_picture_structure)) {
    case 3:
        var_s1 = V2001(((MpegDecodeState *)arg0)->curFrame, (void *)mpeg_curFrame);
        break;
    case 1:
        var_s1 = V2001(((MpegDecodeState *)arg0)->curTop, (void *)mpeg_curTop);
        break;
    case 2:
        var_s1 = V2001(((MpegDecodeState *)arg0)->curBottom, (void *)mpeg_curBottom);
        break;
    default:
        var_s1 = V2001(((MpegDecodeState *)arg0)->curFrame, (void *)mpeg_curFrame);
        mpegError(V2001(arg0 MPEG_COMMA, ) "unknown picture sutructure");
        break;
    }
    temp_v0 = mpegDecodePictureData(V2001(arg0, no));
    if (temp_v0 != 0) {
        ((MpegFrame *)var_s1)->decoded = 1;
    }
    return temp_v0;
}
