/* enEDBAnimeReset: the original name, found by its place between known functions and by its code */
extern char D_002D3270[];
extern void enAnimeSet(int, int, int);

void enEDBAnimeReset(int a, int b) {
    enAnimeSet(a, b, *(unsigned short *)(D_002D3270 + b * 4));
}
