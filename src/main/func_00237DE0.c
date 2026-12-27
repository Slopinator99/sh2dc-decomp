/* CFLAGS: -O2,p */
#include "version.h"
extern signed char D_011F3320;
extern char D_01236256[];
extern char D_0123626C[]; extern char D_012361E0[];
extern char D_01180070[];
void func_002984B8(void *d, void *s, int n);
void func_002381B0(void);
void PlayingInfoHotInit(void);

void func_00237DE0(char *a, void *b) {
    if (D_011F3320 == 0) {
        func_002984B8(D_01236256, a + 0x76, V2001(D_0123626C - D_01236256, 0x8C - (D_01236256 - D_012361E0)));
        func_002984B8(D_01180070, b, 0x60);
        D_011F3320 = 1;
    }
    func_002381B0();
    PlayingInfoHotInit();
}
