/* Object_Initialize (src/Effect2/hh_class_water_13.c, beta debug symbols, align) */
typedef struct { __int128 v; } Q16;
extern Q16 D_011F66D0;
extern char *D_0039BE70;
void func_002BDE38();

int func_002546E0(char *a0) {
    Q16 loc;

    *(int *)(a0 + 0x14) = 0;
    *(char *)(a0 + 0x11) = 0;
    loc = D_011F66D0;
    func_002BDE38(a0 + 0x20, &loc);
    *(int *)(a0 + 0xCA8) = 0;
    *(char **)(a0 + 0xCA4) = a0 + 0x6C0;
    D_0039BE70 = a0 + 0x6C0;
    return 1;
}
