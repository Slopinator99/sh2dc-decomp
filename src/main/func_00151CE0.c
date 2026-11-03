extern char D_002D3270[];
extern void enAnimeSet(int, int, int);

void func_00151CE0(int a, int b) {
    enAnimeSet(a, b, *(unsigned short *)(D_002D3270 + b * 4));
}
