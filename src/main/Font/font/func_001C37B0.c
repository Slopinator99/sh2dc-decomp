typedef long long s64;
extern s64 D_002E45E0, D_002E4660, D_01169040;
extern char D_002E45C0[];
char *func_001C37B0(int a0, int a1) {
    D_002E45E0 = ((s64)a0 << 32) | ((s64)0x14080000 << 32);
    D_002E4660 = ((s64)a1 << 32) | ((s64)0x10000 << 32);
    D_01169040 = (s64)a0 | 0x665420000LL | ((s64)a1 << 37) | ((s64)0x20000000 << 32);
    return D_002E45C0;
}
