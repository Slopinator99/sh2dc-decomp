/* CFLAGS: -O3,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void func_0023C6E8(void *arg0) {
    M2C_FIELD(arg0, u128 *, 0) = 0;
    M2C_FIELD(arg0, u128 *, 0x10) = 0;
    M2C_FIELD(arg0, u128 *, 0x20) = 0;
    M2C_FIELD(arg0, u128 *, 0x30) = 0;
    M2C_FIELD(arg0, u128 *, 0x40) = 0;
    M2C_FIELD(arg0, u128 *, 0x50) = 0;
    M2C_FIELD(arg0, u128 *, 0x60) = 0;
    M2C_FIELD(arg0, u128 *, 0x70) = 0;
}
