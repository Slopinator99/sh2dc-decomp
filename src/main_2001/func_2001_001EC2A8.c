/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib signal.c raise. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;

struct _reent;
extern struct _reent *D_003AE98C; /* _impure_ptr */
s32 func_2001_001EC100(struct _reent *, s32);

s32 func_2001_001EC2A8(s32 sig) {
    return func_2001_001EC100(D_003AE98C, sig);
}
