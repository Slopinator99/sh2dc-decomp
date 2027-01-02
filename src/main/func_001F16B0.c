/* CFLAGS: -O1,p */
/* screenEffectAddQword: a name of ours, the original name is not known */

typedef int u128 __attribute__((mode(TI)));
extern u128 *D_0064D810;
void screenEffectAddQword(u128 *arg0) {
    u128 *p;
    u128 v;

    v = *arg0;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
}
