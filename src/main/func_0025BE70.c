extern char D_01204F00[];
extern char D_0039C970[];
extern char D_011F6950[];
extern char D_0039D890[];
extern char D_011F6E00[];
extern char D_011F6CE0[];
extern int func_0025BFE0();
extern void func_0024BAF0(int);
extern void func_0024BB10(int, void *, int);
extern void func_0024BB60(int, void *, void *, void *, int);
extern void func_0024BBB0(int, void *, void *, int);
extern void func_0024BC00(int);

void func_0025BE70(void) {
    int t0;
    t0 = func_0025BFE0();
    func_0024BAF0(t0);
    func_0024BB10(t0, (void *)D_01204F00, 0x1F4);
    func_0024BB60(t0, (void *)D_0039C970, (void *)D_011F6950, (void *)D_0039D890, 0x39);
    func_0024BBB0(t0, (void *)D_011F6E00, (void *)D_011F6CE0, 0x258);
    func_0024BC00(t0);
}
