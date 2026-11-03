/* Object_Initialize (src/Effect2/hh_class_water_11.c, beta debug symbols, exact) */
typedef struct { __int128 v; } Q16;
extern Q16 D_011F6690;
extern char *D_0039BAF0;
void func_002BDE38();

int func_002521F0(char *a0) {
    Q16 loc;

    *(int *)(a0 + 0x14) = 0;
    *(char *)(a0 + 0x11) = 0;
    loc = D_011F6690;
    func_002BDE38(a0 + 0x20, &loc);
    *(int *)(a0 + 0x1538) = 0;
    *(char **)(a0 + 0x1534) = a0 + 0x6C0;
    D_0039BAF0 = a0 + 0x6C0;
    return 1;
}
