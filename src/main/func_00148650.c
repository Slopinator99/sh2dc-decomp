/* enDeleteCharacter (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern void func_001D16A0(void *, int, int);

void func_00148650(void *p) {
    void *q = PTR(p, 0x20);
    func_001D16A0(q, S16(q, 0x10), S16(q, 0x12));
}
