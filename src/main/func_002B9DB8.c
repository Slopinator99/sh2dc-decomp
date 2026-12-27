/* CC: ee-gcc -O2 -G8 */
#include "version.h"
V2001(int func_002BA8A8(int, int, int), void func_002BA8A8(int, int));
#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002B9DB8(int *a0, int a1, int a2) {
    a2 = (a2 + 0x13) / 16 * 16;
    mpeg_buf = a1;
    mpeg_size = a2;
    func_002BA8A8(a1, a2);
}
#else
void func_002B9DB8(int *a0, int a1, int a2) {
    func_002BA8A8(a0[0x10], a1, (a2 + 0x13) / 16 * 16);
}
#endif
