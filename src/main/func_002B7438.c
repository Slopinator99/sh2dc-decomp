/* CC: ee-gcc -O2 -G0 */
/* mpegPictureDisplayExtension: a name of ours, the original name is not known */
#include "version.h"
struct Ctx { char pad[0x13C]; int progressive_sequence; char p1[0x34]; int picture_structure; int top_field_first; char p2[8]; int repeat_first_field; char p3[4]; int frame_centre_horizontal_offset[3]; int frame_centre_vertical_offset[3]; };
#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegPictureDisplayExtension(void)
{
    int i;
    int n;
    if (mpeg_progressive_sequence) {
        if (mpeg_repeat_first_field)
            n = mpeg_top_field_first ? 3 : 2;
        else
            n = 1;
    } else {
        if (mpeg_picture_structure != 3)
            n = 1;
        else
            n = mpeg_repeat_first_field ? 3 : 2;
    }
    for (i = 0; i < n; i++) {
        mpeg_frame_centre_horizontal_offset[i] = mpegGetBits(16);
        mpegGetBits(1);
        mpeg_frame_centre_vertical_offset[i] = mpegGetBits(16);
        mpegGetBits(1);
    }
}
#else
int mpegGetBits(struct Ctx *, int);
void mpegPictureDisplayExtension(struct Ctx *c)
{
    int i;
    int n;

    if (c->progressive_sequence) {
        if (c->repeat_first_field)
            n = c->top_field_first ? 3 : 2;
        else
            n = 1;
    } else {
        if (c->picture_structure != 3)
            n = 1;
        else
            n = c->repeat_first_field ? 3 : 2;
    }
    for (i = 0; i < n; i++) {
        c->frame_centre_horizontal_offset[i] = mpegGetBits(c, 16);
        mpegGetBits(c, 1);
        c->frame_centre_vertical_offset[i] = mpegGetBits(c, 16);
        mpegGetBits(c, 1);
    }
}
#endif
