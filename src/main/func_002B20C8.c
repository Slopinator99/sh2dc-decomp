/* CC: ee-gcc -O2 -G0 */
/* mcGetWorkArea: a name of ours, the original name is not known */
typedef struct { char pad[0x3C]; int f3C; } Buf;
extern Buf D_01F23C00;
extern char D_003B2090[];
extern int D_003B2094;
extern char D_01F22640[];

char *mcGetWorkArea(void **a0, void **a1) {
    *a0 = &D_01F23C00;
    *a1 = D_003B2090;
    D_01F23C00.f3C = D_003B2094;
    return D_01F22640;
}
