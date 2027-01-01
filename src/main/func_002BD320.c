/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"
#include "scf_2001.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
u8 func_002BD268(u8);

void func_002BD320(void *arg0) {
    SCF_ASSERT(arg0, 321, scf_null)
    M2C_FIELD(arg0, u8 *, 7) = func_002BD268(M2C_FIELD(arg0, u8 *, 7));
    M2C_FIELD(arg0, u8 *, 6) = func_002BD268(M2C_FIELD(arg0, u8 *, 6));
    M2C_FIELD(arg0, u8 *, 5) = func_002BD268(M2C_FIELD(arg0, u8 *, 5));
    M2C_FIELD(arg0, u8 *, 3) = func_002BD268(M2C_FIELD(arg0, u8 *, 3));
    M2C_FIELD(arg0, u8 *, 2) = func_002BD268(M2C_FIELD(arg0, u8 *, 2));
    M2C_FIELD(arg0, u8 *, 1) = func_002BD268(M2C_FIELD(arg0, u8 *, 1));
}
