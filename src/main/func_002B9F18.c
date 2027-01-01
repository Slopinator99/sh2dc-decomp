/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))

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
void func_002B9F18(void *arg0) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_s0, s32 *, 0) = 0;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    M2C_FIELD(temp_s0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xAC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x80) = -1;
    func_002BA748(temp_s0);
    M2C_FIELD(temp_s0, s32 *, 0x118) = 0;
    func_002BA658(temp_s0);
}
#endif
