/* CFLAGS: -O1,p */

typedef int u128 __attribute__((mode(TI)));
extern u128 *D_0064D810;
void func_001F16B0(u128 *arg0) {
    u128 *p;
    u128 v;

    v = *arg0;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
}
