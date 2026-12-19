extern char *D_0113683C[4];
extern char D_0113684C[], D_01136854[];
void func_001A8140(char *, char *, float);
void func_001A8CA0(char *, char *);
void func_001ABFF0(float a) {
    int i;
    for (i = 0; i < 4; i++) {
        char **p = &D_0113683C[i];
        if (*p != 0 && *(short *)(*p + 6) == 0) {
            func_001A8140(*p, D_0113684C, a);
            func_001A8CA0(*p, D_01136854);
        }
    }
}
