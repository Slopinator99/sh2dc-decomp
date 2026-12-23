/* CC: ee-gcc -O2 -G0 --as296 */
extern char D_003CBF28[];
int func_002BA818(int *, char *, int);
int func_002B6D20(int *);
int func_002BA5F0(char *);
int func_002BA448(char *, int, int);
int func_002BA1C0(char *a0) {
    int *p = *(int **)(a0 + 0x40);
    int r = 0;
    int k = 1;
    int one;
    *p = 0;
    if (*(int *)((char *)p + 0xD8) & 0x3F) {
        func_002BA818(p, D_003CBF28, *(int *)((char *)p + 0xD8));
        return -1;
    }
    *(int *)((char *)p + 0x820) = 0;
    do {
        if (r != -1) {
            do {
                k = func_002B6D20(p);
            } while (k && *(int *)((char *)p + 0x174) != *(int *)((char *)p + 0xD4) && *(int *)((char *)p + 0x848));
        }
        switch (k) {
        case 0:
            func_002BA5F0(a0);
            one = 1;
            *p = one;
            break;
        case 1:
            *(int *)((char *)p + 0xA8) = 0;
            *(int *)((char *)p + 0xA4) = 0;
            *(int *)((char *)p + 0xA0) = 0;
            r = func_002BA448(a0, 0, *(int *)((char *)p + 0x94));
            *(int *)((char *)p + 0xA0) += 1;
            break;
        case 2:
            r = func_002BA448(a0, *(int *)((char *)p + 0xA4), *(int *)((char *)p + 0x98));
            *(int *)((char *)p + 0xA4) += 1;
            break;
        case 3:
        case 4:
            r = func_002BA448(a0, *(int *)((char *)p + 0xA8), *(int *)((char *)p + 0x9C));
            *(int *)((char *)p + 0xA8) += 1;
            break;
        }
        if (*(int *)((char *)p + 0x820)) return 1;
    } while (!*p);
    return 1;
}
