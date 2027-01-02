/* fsReadFilePartNow: a name of ours, the original name is not known */
typedef struct T {
    char c;
    int w4;
    int w8;
    int wC;
} T;

int ___fsCmdRead(T *, int, int);

int fsReadFilePartNow(int a0, int a1, int a2, int a3) {
    T t;

    t.c = 0x50;
    t.w4 = a0;
    t.w8 = a2;
    t.wC = a3;
    return ___fsCmdRead(&t, a1, 1);
}
