/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"


#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002BA658(void), func_002BA748(void);
void func_002B9F18(int *p)
{
    int *c = (int *)p[16];
    c[0] = 0;
    c[1] = 0;
    c[2] = 0;
    p[2] = 0;
    c[0x2B] = 0;
    c[0x20] = -1;
    func_002BA748();
    mpeg_x118 = 0;
    func_002BA658();
}
#else
s32 func_002BA658(void *);
s32 func_002BA748(void *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x8];
    /* 0x08 */ s32 x08;
    s8 p0C[0x34];
    /* 0x40 */ void *x40;
} Unk2B9F18;
typedef struct {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 x04;
    /* 0x08 */ s32 x08;
    s8 p0C[0x74];
    /* 0x80 */ s32 x80;
    s8 p84[0x28];
    /* 0xAC */ s32 xAC;
    s8 pB0[0x68];
    /* 0x118 */ s32 x118;
} Unk2B9F18_2;
void func_002B9F18(Unk2B9F18 *arg0) {
    Unk2B9F18_2 *temp_s0;

    temp_s0 = arg0->x40;
    temp_s0->x00 = 0;
    temp_s0->x04 = 0;
    temp_s0->x08 = 0;
    arg0->x08 = 0;
    temp_s0->xAC = 0;
    temp_s0->x80 = -1;
    func_002BA748(temp_s0);
    temp_s0->x118 = 0;
    func_002BA658(temp_s0);
}
#endif
