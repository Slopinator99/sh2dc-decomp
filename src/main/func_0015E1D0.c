typedef struct E {
    unsigned short h;
    short pad;
} E;

extern E D_002D3890[];

void func_00149FE0(int, int, int);
void func_0015E7D0(int);

void func_0015E1D0(int a0, int a1) {
    if (a1 >= 0) {
        func_00149FE0(a0, a1, D_002D3890[a1].h);
        if (a1 == 2) {
            func_0015E7D0(a0);
        }
    }
}
