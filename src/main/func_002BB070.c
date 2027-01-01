/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"

V2001(s32, u32) func_002B6AE8();

#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002BB070(void)
{
    mpeg_video_fmt = func_002B6AE8(3);
    if ((mpeg_colour = func_002B6AE8(1))) {
        mpeg_colour_p = func_002B6AE8(8);
        mpeg_colour_t = func_002B6AE8(8);
        mpeg_x144 = func_002B6AE8(8);
    }
    mpeg_x148 = func_002B6AE8(0xE);
    func_002B6AE8(1);
    mpeg_x14C = func_002B6AE8(0xE);
}
#else
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x144];
    /* 0x144 */ s32 x144;
    /* 0x148 */ s32 x148;
    /* 0x14C */ s32 x14C;
} Unk2BB070;
void func_002BB070(Unk2BB070 *arg0) {
    func_002B6AE8(arg0, 3);
    if (func_002B6AE8(arg0, 1) != 0) {
        func_002B6AE8(arg0, 8);
        func_002B6AE8(arg0, 8);
        arg0->x144 = func_002B6AE8(arg0, 8);
    }
    arg0->x148 = func_002B6AE8(arg0, 0xE);
    func_002B6AE8(arg0, 1);
    arg0->x14C = func_002B6AE8(arg0, 0xE);
}
#endif
