typedef int u128 __attribute__((mode(TI)));
typedef struct { int w[4]; } Q __attribute__((aligned(16)));
extern Q D_002D7420;
void func_002BCCB8(void *, u128);
void func_002BCED0(void *, int, long);
void func_002BCCD0(void *);
void shLensFlareSetAlphaEnvironment(void *a0) {
    Q q;
    q = D_002D7420;
    func_002BCCB8(a0, *(u128 *)&q);
    func_002BCED0(a0, 0x3F, 0);
    func_002BCED0(a0, 0x42, 0x8000000048L);
    func_002BCED0(a0, 0x47, 0x50000);
    func_002BCED0(a0, 0x4E, 0x13A0001C0L);
    func_002BCCD0(a0);
}
