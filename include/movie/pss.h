#ifndef MOVIE_PSS_H
#define MOVIE_PSS_H

#include "sh2_types.h"

/* Types of src/movie/pss_audiodec.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct SpuStreamHeader SpuStreamHeader;
typedef struct SpuStreamBody SpuStreamBody;
typedef struct AudioDec AudioDec;
typedef struct ReadBuf ReadBuf;
typedef struct StrFile StrFile;
typedef struct ViBuf ViBuf;
typedef struct VideoDec_csc VideoDec_csc;
typedef struct VideoDec VideoDec;
typedef struct VoBuf VoBuf;
typedef struct VoData VoData;
typedef struct VoTag VoTag;

struct SpuStreamHeader {
    /* 0x00 */ char id[4];
    /* 0x04 */ int size;
    /* 0x08 */ int type;
    /* 0x0C */ int rate;
    /* 0x10 */ int ch;
    /* 0x14 */ int interSize;
    /* 0x18 */ int loopStart;
    /* 0x1C */ int loopEnd;
}; /* 0x20 */

struct SpuStreamBody {
    /* 0x00 */ char id[4];
    /* 0x04 */ int size;
}; /* 0x8 */

struct AudioDec {
    /* 0x00 */ int state;
    /* 0x04 */ SpuStreamHeader sshd;
    /* 0x24 */ SpuStreamBody ssbd;
    /* 0x2C */ int hdrCount;
    /* 0x30 */ unsigned char *data;
    /* 0x34 */ int put;
    /* 0x38 */ int count;
    /* 0x3C */ int size;
    /* 0x40 */ int totalBytes;
    /* 0x44 */ int iopBuff;
    /* 0x48 */ int iopBuffSize;
    /* 0x4C */ int iopLastPos;
    /* 0x50 */ int iopPausePos;
    /* 0x54 */ int totalBytesSent;
    /* 0x58 */ int iopZero;
}; /* 0x5C */

struct ReadBuf {
    /* 0x00 */ unsigned char data[327680];
    /* 0x50000 */ int put;
    /* 0x50004 */ int count;
    /* 0x50008 */ int size;
}; /* 0x5000C */

struct StrFile {
    /* 0x00 */ int isOnCD;
    /* 0x04 */ int size;
    /* 0x08 */ sceCdlFILE fp;
    /* 0x2C */ unsigned char *iopBuf;
    /* 0x30 */ int fd;
}; /* 0x34 */

struct ViBuf {
    /* 0x00 */ __int128 *data;
    /* 0x04 */ __int128 *tag;
    /* 0x08 */ int n;
    /* 0x0C */ int dmaStart;
    /* 0x10 */ int dmaN;
    /* 0x14 */ int readBytes;
    /* 0x18 */ int buffSize;
    /* 0x1C */ sceIpuDmaEnv env;
    /* 0x40 */ int sema;
    /* 0x44 */ int isActive;
    /* 0x48 */ long long totalBytes;
    /* 0x50 */ struct TimeStamp *ts;
    /* 0x54 */ int n_ts;
    /* 0x58 */ int count_ts;
    /* 0x5C */ int wt_ts;
}; /* 0x60 */

struct VideoDec_csc {
    /* 0x00 */ unsigned int *micro[2][3];
}; /* 0x18 */

struct VideoDec {
    /* 0x00 */ ViBuf vibuf;
    /* 0x60 */ unsigned int state;
    /* 0x64 */ int sema;
    /* 0x68 */ int hid_endimage;
    /* 0x6C */ int hid_vblank;
    /* 0x70 */ VideoDec_csc csc;
}; /* 0x88 */

struct VoBuf {
    /* 0x00 */ struct VoData *data;
    /* 0x04 */ struct VoTag *tagInter;
    /* 0x08 */ struct VoTag *tag;
    /* 0x0C */ int write;
    /* 0x10 */ int count;
    /* 0x14 */ int size;
}; /* 0x18 */

struct VoData {
    /* 0x00 */ unsigned char v[393216];
}; /* 0x60000 */

struct VoTag {
    /* 0x00 */ int status;
    /* 0x04 */ unsigned int *v;
}; /* 0x8 */

#endif
