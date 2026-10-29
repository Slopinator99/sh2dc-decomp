#include "common.h"

void *func_00140A10();
void func_001400B0(void *, int);
void func_0013FD70(void *, void *);
void func_00140A60();

void func_0013FD10(void *p) {
    void *q = func_00140A10();

    func_001400B0(q, S16(p, 4));
    func_0013FD70(p, q);
    func_00140A60();
}
