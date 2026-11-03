/* sh2gfw_StartShadowFilter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xC];
    int wC;
} S;

void func_001820D0(void);
void func_00181F90(char *);

void func_00195830(S *a0, int a1) {
    func_001820D0();
    func_00181F90((char *)a0 + (a1 + a0->wC * 2) * 192 + 0x1190);
    func_001820D0();
}
