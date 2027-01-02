/* CFLAGS: -O2,p */
#include "types.h"
typedef struct { s32 a[2]; s32 n; } Q; extern Q D_004C1490; void Set_FakeLight(s32 a) { if (D_004C1490.n <= 1) D_004C1490.a[D_004C1490.n++] = a; }
