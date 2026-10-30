extern int D_0039F510[];
extern int D_0039F520[];
extern int D_0039F530[];

int func_00264840(int a0) {
    int v;
    int ok = a0 >= 0 && a0 < 4;
    v = D_0039F520[a0];
    D_0039F510[a0] = 0;
    D_0039F520[a0] = 0;
    D_0039F530[a0] = 0;
    return v != 0;
}

