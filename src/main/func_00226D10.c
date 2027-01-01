#include "types.h"
#include "version.h"

typedef struct {
    s8 pad0[V2001(0x2B4F4, 0x1FB54)];
    short x2B4F4;
} McWork;
extern McWork *D_011F3300;
void func_00237EA0();
void func_00225780();

void func_00226D10(void) {
    if (D_011F3300->x2B4F4 >= 0) {
        func_00237EA0();
    }
    func_00225780();
}
