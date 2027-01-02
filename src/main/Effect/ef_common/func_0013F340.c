/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 total, frame; f32 wait; s32 DrawingTime; s16 start, end; s8 DoLoop; s8 Status; s8 p12[2]; s32 SetAnimParam; } A;
void EfctFree(A *); A *EfctMalloc(s32);
s32 InitEffectAnimData(u16 total, f32 wait, s16 start, A **p) {
    A a;
    if (*p) {
        EfctFree(*p);
        *p = 0;
    }
    *p = EfctMalloc(0x18);
    if (*p == 0) {
        return 0;
    }
    a.Status = 0;
    a.start = start;
    if (start <= 0) {
        a.end = (s16)total - 1;
    } else {
        a.end = start - 1;
    }
    a.total = total;
    a.wait = wait;
    a.frame = a.start;
    a.DrawingTime = 0;
    a.SetAnimParam = 0;
    **p = a;
    return 1;
}
