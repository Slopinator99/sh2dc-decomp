/* CC: ee-gcc -O2 -G8 */
/* mpegSequenceDisplayExtension: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

V2001(s32, u32) mpegGetBits();

#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegSequenceDisplayExtension(void)
{
    mpeg_video_fmt = mpegGetBits(3);
    if ((mpeg_colour = mpegGetBits(1))) {
        mpeg_colour_p = mpegGetBits(8);
        mpeg_colour_t = mpegGetBits(8);
        mpeg_matrix_coefficients = mpegGetBits(8);
    }
    mpeg_display_horizontal_size = mpegGetBits(0xE);
    mpegGetBits(1);
    mpeg_display_vertical_size = mpegGetBits(0xE);
}
#else
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x144];
    /* 0x144 */ s32 matrix_coefficients;
    /* 0x148 */ s32 display_width;
    /* 0x14C */ s32 display_height;
} MpegSequence;
void mpegSequenceDisplayExtension(MpegSequence *arg0) {
    mpegGetBits(arg0, 3);
    if (mpegGetBits(arg0, 1) != 0) {
        mpegGetBits(arg0, 8);
        mpegGetBits(arg0, 8);
        arg0->matrix_coefficients = mpegGetBits(arg0, 8);
    }
    arg0->display_width = mpegGetBits(arg0, 0xE);
    mpegGetBits(arg0, 1);
    arg0->display_height = mpegGetBits(arg0, 0xE);
}
#endif
