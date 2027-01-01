/* CC: ee-gcc -O2 -G0 */
#include "types.h"
#include "version.h"

#ifndef VERSION_2001
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x840];
    /* 0x840 */ s32 x840;
    /* 0x844 */ s32 x844;
} Unk2B7370;
#endif
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 func_002B65F0();
s32 func_002B6620();
#ifndef VERSION_2001
s32 func_002B6AE8();
#endif
s32 func_002BA850();

void func_002B7370(V2001(void *arg0, void)) {
    s32 temp_v0;
    s32 temp_v0_2;

#ifdef VERSION_2001
    if ((mpeg_x840 = func_002B6AE8(1)))
#else
    temp_v0 = func_002B6AE8(arg0, 1);
    ((Unk2B7370 *)arg0)->x840 = temp_v0;
    if (temp_v0 != 0)
#endif
    {
        func_002B6620(V2001(arg0, ));
        func_002B65F0(V2001(arg0 MPEG_COMMA, ) 0x50000000);
        func_002B6620(V2001(arg0, ));
    }
#ifdef VERSION_2001
    if ((mpeg_x844 = func_002B6AE8(1)))
#else
    temp_v0_2 = func_002B6AE8(arg0, 1);
    ((Unk2B7370 *)arg0)->x844 = temp_v0_2;
    if (temp_v0_2 != 0)
#endif
    {
        func_002B6620(V2001(arg0, ));
        func_002B65F0(V2001(arg0 MPEG_COMMA, ) 0x58000000);
        func_002B6620(V2001(arg0, ));
    }
    if (func_002B6AE8(V2001(arg0 MPEG_COMMA, ) 1) != 0) {
        func_002BA850(V2001(arg0 MPEG_COMMA, ) "load_chroma_intra_quantizer_matrix == 1");
    }
    if (func_002B6AE8(V2001(arg0 MPEG_COMMA, ) 1) != 0) {
        func_002BA850(V2001(arg0 MPEG_COMMA, ) "load_chroma_non_intra_quantizer_matrix == 1");
    }
}
