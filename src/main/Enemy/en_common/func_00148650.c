/* enDeleteCharacter (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern void shCharacter_Manage_Delete(void *, int, int);

void enDeleteCharacter(void *p) {
    void *q = PTR(p, 0x20);
    shCharacter_Manage_Delete(q, S16(q, 0x10), S16(q, 0x12));
}
