/* LoadBgEventInit: the original name, found by its place between known functions and by its code */
#include "version.h"
extern char D_0122C6C0[];
extern char D_0122C6D8[];
extern char D_012306D8[];
extern char D_012346D8[];
extern char D_012346F0[];
extern char D_012246C0[];
int _loadBgMem_InitLoad();
int _loadBgMem_InitCache();
int bgCharaClearWork();

void LoadBgEventInit(int a0, int a1) {
    _loadBgMem_InitLoad(D_0122C6C0, 0x2000, ((unsigned)(a1 + 8191) >> 13), D_0122C6D8, D_012306D8, a0);
    _loadBgMem_InitCache(D_012346D8, 0x2000, 4, D_012346F0, V2001(D_012246C0, D_012346D8 + 0x58));
    bgCharaClearWork();
}
