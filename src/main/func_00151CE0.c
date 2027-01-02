/* enEDBSetAnimeForce: a name of ours, the original name is not known */
extern char D_002D3270[];
extern void enAnimeSet(int, int, int);

void enEDBSetAnimeForce(int a, int b) {
    enAnimeSet(a, b, *(unsigned short *)(D_002D3270 + b * 4));
}
