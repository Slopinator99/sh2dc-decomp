#include "version.h"
extern char D_0122C6C0[];
extern char D_0122C6D8[];
extern char D_012306D8[];
extern char D_012346D8[];
extern char D_012346F0[];
extern char D_012246C0[];
int func_00265AF0();
int func_00265B80();
int func_002853B0();

void func_00285600(int a0, int a1) {
    func_00265AF0(D_0122C6C0, 0x2000, ((unsigned)(a1 + 8191) >> 13), D_0122C6D8, D_012306D8, a0);
    func_00265B80(D_012346D8, 0x2000, 4, D_012346F0, V2001(D_012246C0, D_012346D8 + 0x58));
    func_002853B0();
}
