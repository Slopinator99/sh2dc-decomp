/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 m[16]; } Mtx;
typedef struct { u32 w[4]; } Tag;
typedef union { Tag t; u128 q; } Q;
typedef struct { Mtx m[3]; f32 unkC0[12]; s32 unkF0, unkF4, unkF8, unkFC; s8 p100[0x170]; Q unk270[9]; } O;
void func_002BDEB0(void *);
void func_002BDE48();
void sh2gfw_init_VU_PARAMS(O *o) {
    Mtx a;
    Mtx b;
    func_002BDEB0(&b);
    b.m[0] = 0;
    b.m[5] = 0;
    b.m[10] = 0;
    b.m[15] = 0;
    func_002BDEB0(&a);
    func_002BDE48(&o->m[0], &a);
    func_002BDE48(&o->m[1], &a);
    func_002BDE48(&o->m[2], &a);
    func_002BDE48(o->unkC0, &a);
    o->unkF0 = 0;
    o->unkF4 = 0;
    o->unkF8 = 0;
    o->unk270[0].t.w[3] = 0;
    o->unk270[0].t.w[2] = 0xE;
    o->unk270[0].t.w[1] = 0x10000000;
    o->unk270[0].t.w[0] = 0x8001;
    o->unk270[4].t.w[3] = 0;
    o->unk270[4].t.w[2] = 0xE;
    o->unk270[4].t.w[1] = 0x10000000;
    o->unk270[4].t.w[0] = 0x8001;
    o->unk270[2].t.w[3] = 0;
    o->unk270[2].t.w[2] = 0xE;
    o->unk270[2].t.w[1] = 0x10000000;
    o->unk270[2].t.w[0] = 0x8001;
    o->unk270[6].q = o->unk270[0].q;
    o->unk270[8].q = o->unk270[0].q;
}
