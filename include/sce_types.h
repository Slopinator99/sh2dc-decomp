#ifndef SCE_TYPES_H
#define SCE_TYPES_H

/* Types of src/DBG/dbsw_sys.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct sceCdCLOCK sceCdCLOCK;
typedef struct sceDmaChan sceDmaChan;
typedef struct sceMpeg sceMpeg;
typedef struct sceMpegCbDataError sceMpegCbDataError;
typedef struct sceMpegCbDataStr sceMpegCbDataStr;
typedef struct sceMpegCbDataTimeStamp sceMpegCbDataTimeStamp;
typedef struct sceVif1Packet sceVif1Packet;

struct sceCdCLOCK {
    /* 0x00 */ unsigned char stat;
    /* 0x01 */ unsigned char second;
    /* 0x02 */ unsigned char minute;
    /* 0x03 */ unsigned char hour;
    /* 0x04 */ unsigned char pad;
    /* 0x05 */ unsigned char day;
    /* 0x06 */ unsigned char month;
    /* 0x07 */ unsigned char year;
}; /* 0x8 */

struct sceDmaChan {
    /* 0x00 */ unsigned int chcr;
    /* 0x04 */ unsigned int p0[3];
    /* 0x10 */ void *madr;
    /* 0x14 */ unsigned int p1[3];
    /* 0x20 */ unsigned int qwc;
    /* 0x24 */ unsigned int p2[3];
    /* 0x30 */ struct _sceDmaTag *tadr;
    /* 0x34 */ unsigned int p3[3];
    /* 0x40 */ void *as0;
    /* 0x44 */ unsigned int p4[3];
    /* 0x50 */ void *as1;
    /* 0x54 */ unsigned int p5[3];
    /* 0x60 */ unsigned int p6[4];
    /* 0x70 */ unsigned int p7[4];
    /* 0x80 */ void *sadr;
    /* 0x84 */ unsigned int p8[3];
}; /* 0x90 */

struct sceMpeg {
    /* 0x00 */ int width;
    /* 0x04 */ int height;
    /* 0x08 */ int frameCount;
    int pad_0C;
    /* 0x10 */ long long pts;
    /* 0x18 */ long long dts;
    /* 0x20 */ unsigned long long flags;
    /* 0x28 */ long long pts2nd;
    /* 0x30 */ long long dts2nd;
    /* 0x38 */ unsigned long long flags2nd;
    /* 0x40 */ void *sys;
}; /* 0x48 */

struct sceMpegCbDataError {
    /* 0x00 */ int type;
    /* 0x04 */ char *errMessage;
}; /* 0x8 */

struct sceMpegCbDataStr {
    /* 0x00 */ int type;
    /* 0x04 */ unsigned char *header;
    /* 0x08 */ unsigned char *data;
    /* 0x0C */ unsigned int len;
    /* 0x10 */ long long pts;
    /* 0x18 */ long long dts;
}; /* 0x20 */

struct sceMpegCbDataTimeStamp {
    /* 0x00 */ int type;
    int pad_04;
    /* 0x08 */ long long pts;
    /* 0x10 */ long long dts;
}; /* 0x18 */

struct sceVif1Packet {
    /* 0x00 */ unsigned int *pCurrent;
    /* 0x04 */ __int128 *pBase;
    /* 0x08 */ __int128 *pDmaTag;
    /* 0x0C */ unsigned int *pVifCode;
    /* 0x10 */ unsigned int numlen;
    /* 0x14 */ unsigned long long *pGifTag;
    /* 0x18 */ unsigned int pad12;
    /* 0x1C */ unsigned int pad13;
}; /* 0x20 */

#endif
