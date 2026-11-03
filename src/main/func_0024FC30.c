/* Object_Initialize (src/Effect2/hh_class_water_02.c, beta debug symbols, exact) */
typedef struct { __int128 v; } Q16;
extern Q16 _area00_view_list;
extern char *D_0039B770;
void func_002BDE38();

int func_0024FC30(char *a0) {
    Q16 loc;

    *(int *)(a0 + 0x14) = 0;
    *(char *)(a0 + 0x11) = 0;
    loc = _area00_view_list;
    func_002BDE38(a0 + 0x20, &loc);
    *(int *)(a0 + 0xF04) = 0;
    *(char **)(a0 + 0xF00) = a0 + 0x6C0;
    D_0039B770 = a0 + 0x6C0;
    return 1;
}
