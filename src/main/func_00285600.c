/* bgCharaLoadInit: a name of ours, the original name is not known */
#include "version.h"
extern char D_0122C6C0[];
extern char D_0122C6D8[];
extern char D_012306D8[];
extern char D_012346D8[];
extern char D_012346F0[];
extern char D_012246C0[];
int loadPoolInit();
int loadPoolInitC();
int bgCharaClearWork();

void bgCharaLoadInit(int a0, int a1) {
    loadPoolInit(D_0122C6C0, 0x2000, ((unsigned)(a1 + 8191) >> 13), D_0122C6D8, D_012306D8, a0);
    loadPoolInitC(D_012346D8, 0x2000, 4, D_012346F0, V2001(D_012246C0, D_012346D8 + 0x58));
    bgCharaClearWork();
}
