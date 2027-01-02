/* CC: ee-gcc -O2 -G0 */
/* mpegQuantMatrixExtension: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

#ifndef VERSION_2001
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x840];
    /* 0x840 */ s32 load_intra;
    /* 0x844 */ s32 load_non_intra;
} MpegQuantState;
#endif
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 mpegIpuCommand();
s32 mpegIpuWait();
#ifndef VERSION_2001
s32 mpegGetBits();
#endif
s32 mpegError();

void mpegQuantMatrixExtension(V2001(void *arg0, void)) {
    s32 temp_v0;
    s32 temp_v0_2;

#ifdef VERSION_2001
    if ((mpeg_load_intra_quantiser_matrix = mpegGetBits(1)))
#else
    temp_v0 = mpegGetBits(arg0, 1);
    ((MpegQuantState *)arg0)->load_intra = temp_v0;
    if (temp_v0 != 0)
#endif
    {
        mpegIpuWait(V2001(arg0, ));
        mpegIpuCommand(V2001(arg0 MPEG_COMMA, ) 0x50000000);
        mpegIpuWait(V2001(arg0, ));
    }
#ifdef VERSION_2001
    if ((mpeg_load_non_intra_quantiser_matrix = mpegGetBits(1)))
#else
    temp_v0_2 = mpegGetBits(arg0, 1);
    ((MpegQuantState *)arg0)->load_non_intra = temp_v0_2;
    if (temp_v0_2 != 0)
#endif
    {
        mpegIpuWait(V2001(arg0, ));
        mpegIpuCommand(V2001(arg0 MPEG_COMMA, ) 0x58000000);
        mpegIpuWait(V2001(arg0, ));
    }
    if (mpegGetBits(V2001(arg0 MPEG_COMMA, ) 1) != 0) {
        mpegError(V2001(arg0 MPEG_COMMA, ) "load_chroma_intra_quantizer_matrix == 1");
    }
    if (mpegGetBits(V2001(arg0 MPEG_COMMA, ) 1) != 0) {
        mpegError(V2001(arg0 MPEG_COMMA, ) "load_chroma_non_intra_quantizer_matrix == 1");
    }
}
