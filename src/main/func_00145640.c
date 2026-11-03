/* enCheckNoDamageHuman (src/Enemy/en_common.c, beta debug symbols, exact) */
typedef struct U {
    char pad[0x10];
    short h10;
} U;

typedef struct T {
    char pad[0x160];
    U *p160;
} T;

typedef struct S {
    char pad[0x20];
    T *p20;
} S;

void func_00126EA0(S *);
void func_00126EF0(S *);

void func_00145640(S *a0) {
    if (a0->p20->p160->h10 != 0x105) {
        func_00126EA0(a0);
    } else {
        func_00126EF0(a0);
    }
}
