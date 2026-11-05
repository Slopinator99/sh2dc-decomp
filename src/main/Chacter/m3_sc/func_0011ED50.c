/* shCharacterGetModelID (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "common.h"

short shCharacterGetModelID(void *p) { return S16(p, 0x10); }
