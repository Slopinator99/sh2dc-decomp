typedef struct S {
    char pad[0xC];
    int wC;
} S;

void func_002A78E8(char *);
void func_00181F90(char *);
void func_001820D0(void);

int func_00195590(S *a0) {
    func_002A78E8((char *)a0 + a0->wC * 40 + 0xC0);
    func_00181F90((char *)a0 + a0->wC * 672 + 0x140);
    func_001820D0();
    return a0->wC;
}
