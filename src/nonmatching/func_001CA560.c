extern char D_01171640[];
extern char D_0116AE40[];
extern char D_01172640[];
extern char D_0116CE40[];
extern void func_0018FEB0();
extern void func_0018EF60(int, void *, int, void *);
extern void func_0018EE80();
extern void func_0018F380(int, void *, int, void *);
extern void func_0018F2F0();

void func_001CA560(void) {
    func_0018FEB0();
    func_0018EF60(0x6, (void *)D_01171640, 0x1000, (void *)D_0116AE40);
    func_0018EE80();
    func_0018F380(0x6, (void *)D_01172640, 0x1000, (void *)D_0116CE40);
    func_0018F2F0();
}
