/* CC: ee-gcc -O2 -G8 */
/* sceMpegReset (libmpeg): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"


#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegSetMpeg1(void), mpegResetIpu(void);
void sceMpegReset(int *p)
{
    int *c = (int *)p[16];
    c[0] = 0;
    c[1] = 0;
    c[2] = 0;
    p[2] = 0;
    c[0x2B] = 0;
    c[0x20] = -1;
    mpegResetIpu();
    mpeg_pictureNo = 0;
    mpegSetMpeg1();
}
#else
s32 mpegSetMpeg1(void *);
s32 mpegResetIpu(void *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x8];
    /* 0x08 */ s32 frameCount;
    s8 p0C[0x34];
    /* 0x40 */ void *sys;
} MpegHandle;
typedef struct {
    /* 0x00 */ s32 isEnd;
    /* 0x04 */ s32 refCount;
    /* 0x08 */ s32 outputState;
    s8 p0C[0x74];
    /* 0x80 */ s32 lastPts;
    s8 p84[0x28];
    /* 0xAC */ s32 firstPictureNo;
    s8 pB0[0x68];
    /* 0x118 */ s32 pictureNo;
} MpegWork;
void sceMpegReset(MpegHandle *arg0) {
    MpegWork *temp_s0;

    temp_s0 = arg0->sys;
    temp_s0->isEnd = 0;
    temp_s0->refCount = 0;
    temp_s0->outputState = 0;
    arg0->frameCount = 0;
    temp_s0->firstPictureNo = 0;
    temp_s0->lastPts = -1;
    mpegResetIpu(temp_s0);
    temp_s0->pictureNo = 0;
    mpegSetMpeg1(temp_s0);
}
#endif
