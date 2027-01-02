/* CC: ee-gcc -O2 -G0 */
/* sdCallbackServer: a name of ours, the original name is not known */
typedef void (*F0)(void);
typedef void (*F2)(int, int);
extern F0 D_003B2308, D_003B230C, D_003B2310;
extern F2 D_003B2314, D_003B2318, D_003B231C;
extern int D_003B2320, D_003B2324, D_003B2328;
int sdCallbackServer(int a0, int *a1) {
    F0 fn;
    switch (a1[0]) {
    case 1:
        fn = D_003B2308;
        goto call;
    case 2:
        fn = D_003B230C;
        goto call;
    case 3:
        fn = D_003B2310;
    call:
        if (fn) fn();
        break;
    case 11:
        if (D_003B2314) D_003B2314(0, D_003B2320);
        break;
    case 12:
        if (D_003B2318) D_003B2318(1, D_003B2324);
        break;
    case 13:
        if (D_003B231C) D_003B231C(a1[1], D_003B2328);
        break;
    }
    return 0;
}
