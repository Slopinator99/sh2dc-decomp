/* CFLAGS: -O2,p */
#include "types.h"

void func_00120FB0(s32, void *, f32);
s32 func_001C6B10(s32, s32);
s32 func_001EDEB0(void);
s32 func_00208790(s32, s32);
void func_00208810(s32 (*)(void));
void func_0020F630(void);
extern s32 D_003FF780;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern f32 D_011C1460[];
extern f32 D_011C146C;
s32 func_001EDB20(void);
s32 func_001EDC20(void);
s32 func_001EDE60(void);

#define NEXT() \
    D_01101B8C += 1; \
    D_01101B90 = 0; \
    D_01101B94 = 0; \
    D_01101B98 = 0; \
    D_01101B9C = 0

s32 func_001EDF50(void) {
    switch (D_01101B8C) {
    case 0:
        if (func_001EDEB0() != 0) {
            NEXT();
        }
        break;
    case 1:
        func_0020F630();
        NEXT();
        break;
    case 2:
        ((void (*)(s32 (*)(void)))func_00208810)(func_001EDB20);
        NEXT();
        break;
    case 3:
        if (func_00208790(1, -1) >= 0) {
            D_01101B8C = 5;
        }
        break;
    case 4:
        if (func_001EDEB0() != 0) {
            NEXT();
        }
        break;
    case 5:
        {
            s32 cp = D_003FF780;
            func_00120FB0(cp, D_011C1460, D_011C146C);
        }
        NEXT();
        break;
    case 6:
        ((void (*)(s32 (*)(void)))func_00208810)(func_001EDC20);
        NEXT();
        break;
    case 7:
        if (func_00208790(1, -1) >= 0) {
            D_01101B8C = 9;
        }
        break;
    case 8:
        if (func_001EDEB0() != 0) {
            NEXT();
        }
        break;
    case 9:
        ((void (*)(s32 (*)(void)))func_00208810)(func_001EDE60);
        NEXT();
        break;
    case 10:
        if (func_00208790(1, -1) >= 0 && func_001C6B10(1, -1) >= 0) {
            NEXT();
            return 1;
        }
        break;
    case 11:
        return 1;
    }
    return 0;
}
