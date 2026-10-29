#include "common.h"

extern char D_002D25B0[];

void *func_001281A0(void *);
void func_00298670(void *, int, int);
void func_00128870(void *, int);
void func_001288B0(void *, void *);
void func_00128950(void *, int);
void func_001289B0(void *, float, float);

void func_00128490(void *a0, int a1, int a2, float f0, float f1) {
    void *p = func_001281A0(a0);
    char *s;

    s = D_002D25B0;
    func_00298670(p, 0, 0xA0);
    S32(p, 0) = 1;
    S16(p, 0x16) = 1;
    func_00128870(a0, a1);
    func_001288B0(a0, s);
    func_00128950(a0, a2);
    func_001289B0(a0, f0, f1);
}
