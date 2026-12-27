#include "version.h"
typedef struct { void *p; unsigned char t; char pad; unsigned short id; } Ent;
extern Ent D_004065E4[];
extern int D_004065E0, D_004065A8;
extern char D_003C1362[];
void func_00124070(void *, int); void func_001242B0(void *, int); void func_00124690(void *, int);
void func_001248C0(void *, int); void func_001248D0(void *, int); void func_00124BF0(void *, int);
void func_00124A50(void *, int); void func_00123CA0(void *, int); void func_00122950(void *, int);
void func_00122C00(void *, int); void func_00123030(void *, int); void func_001236F0(void *, int);
void func_00125590(void) {
    int i = 0;
    void *p;
    int id;
    if (D_004065E0 == 20) D_004065A8 = 0;
    else D_004065A8 = 1;
    while ((p = D_004065E4[i].p) != 0) {
        id = D_004065E4[i].id;
        if (id >= V2001(42, 36)) {
            switch (*(unsigned short *)(D_003C1362 + (unsigned short)id * 36)) {
            case 1: func_00124070(p, id); break;
            case 2: func_001242B0(p, id); break;
            case 4: func_00124690(p, id); break;
            case 5: func_001248C0(p, id); break;
            case 6: func_001248D0(p, id); break;
            case 3:
                switch (id) {
                case V2001(0x3A, 0x34): case V2001(0x39, 0x33): case V2001(0x2B, 0x25): func_00124BF0(p, id); break;
                case V2001(0x2F, 0x29): case V2001(0x31, 0x2B): case V2001(0x37, 0x31): func_001242B0(p, id); break;
                case V2001(0x46, 0x40): case V2001(0x47, 0x41): func_00124A50(p, id); break;
                }
                break;
            }
        } else if (id >= V2001(31, 25)) {
            func_00123CA0(p, id);
        } else {
            switch (D_004065E4[i].t) {
            case 1: case 3: V2001(case 9:, ) func_00122950(p, id); break;
            case 2: func_00122C00(p, id); break;
            case 5: case 6: case 7: case 8: V2001(case 10:, ) func_00123030(p, id); break;
            case 4: func_001236F0(p, id); break;
            }
        }
        i++;
    }
}
