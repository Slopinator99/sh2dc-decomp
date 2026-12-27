/* CFLAGS: -O2,p */
#include "version.h"
typedef struct {
    char pad0[V2001(0x2B388, 0x1F9E8)];
    int x2B388[2];            /* 0x2B388 */
    int x2B390[2];            /* 0x2B390 */
    int x2B398[2];            /* 0x2B398 */
} McWork;
extern McWork *D_011F3300;
extern unsigned char D_01236266;
extern char D_003C8B38[], D_PAL_003B96C8[];
extern char D_003C8B40[];
extern char D_003C8B48[];
int func_0029AF08(char *buf, const char *fmt, ...); /* sprintf */
unsigned short *func_001773F0(char *s);            /* dicSetStr */
void func_001C1830(int a);
void func_001C3D40(int a, unsigned short *s);       /* fontSetMes */
void func_002343F0(int x, int y, short z);

void func_002345C0(signed char slot) {
    char buf[8];
    int n;

    if (D_011F3300->x2B388[slot] != 2 || D_011F3300->x2B398[slot] == 0) {
        return;
    }
    n = D_011F3300->x2B390[slot] - PAL(2, V2001(0, 2));
    if (n < 0) {
        n = 0;
    }
    func_001C1830(0);
    func_0029AF08(buf, V2001S(D_003C8B38, D_003C8B38, D_PAL_003B96C8), D_01236266 ? D_003C8B40 : D_003C8B48, n);
    func_001C3D40(0, func_001773F0(buf));
    func_002343F0(0x48, 0x100, V2001S((D_01236266 ? 8 : 0) + 0x1B8, (D_01236266 ? 8 : 0) + 0x1B8, 0x1B8));
}
