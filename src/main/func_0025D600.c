/* CFLAGS: -O2,p */
/* The GIF tag is passed by value (lq into a1). The callee is called without a prototype: with one, mwcc
   computes the packet address before the tag's. */
typedef unsigned int u128 __attribute__((mode(TI)));
extern struct { unsigned int w[4]; } D_0039DEB0;
extern char pQueue;
void func_002BCCB8();

void func_0025D600(void) {
    func_002BCCB8(&pQueue, *(u128 *)&D_0039DEB0);
}
