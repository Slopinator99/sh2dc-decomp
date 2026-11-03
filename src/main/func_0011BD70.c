/* upper_guard_3d (src/Chacter/m3_play_3d.c, beta debug symbols, exact) */
extern unsigned int D_003FF810;
extern char D_003FF800[];
extern char D_003FF808[];

void func_001075C0(char *, int);
void func_001075E0(char *, int);

void func_0011BD70(void) {
    if ((D_003FF810 & 2) != 0) {
        func_001075C0(D_003FF800, 1);
        func_001075E0(D_003FF800, 0x200000);
        func_001075E0(D_003FF808, 1);
    }
}
