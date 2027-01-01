typedef int u128 __attribute__((mode(TI)));
typedef struct { int w[4]; } Q __attribute__((aligned(16)));
extern Q D_002D2CB0;
extern unsigned short TexImage[];
long HH_Effect_Object_Texture_GS_Register_Tex0_Get(int, int);
void func_002BCCB8(void *, u128);
void func_002BCED0(void *, int, long);
void func_002BCCD0(void *);
void EFCTSetAlphaEnvironment(void *a0, int a1) {
    Q q;
    int t = (int)a0;
    long s;
    short i;
    q = D_002D2CB0;
    i = a1;
    switch (i) {
    case 1: case 2: case 3: case 4: case 5: case 8:
        t = 0;
        break;
    case 6:
        t = 0x11;
        break;
    }
    s = HH_Effect_Object_Texture_GS_Register_Tex0_Get(t, 0);
    func_002BCCB8(a0, *(u128 *)&q);
    func_002BCED0(a0, 6, s);
    func_002BCED0(a0, 0x47, 0x50003);
    switch (TexImage[i * 3]) {
    case 0: func_002BCED0(a0, 0x42, 0x80000000A1L); break;
    case 1: func_002BCED0(a0, 0x42, 0x48); break;
    case 2: func_002BCED0(a0, 0x42, 0x44); break;
    }
    func_002BCED0(a0, 0x4E, 0x13A0001C0L);
    func_002BCCD0(a0);
}
