/* CC: ee-gcc -O2 -G0 --as296 */
struct Ent { unsigned char type, val; };
struct Q { int idx; int pad; struct Ent e[512]; };
extern int D_01F1D860;
extern char D_003CB820[];
int func_002A9060(int);
int func_002A8F50(int);
int func_002A8ED0(int);
int func_002A8F90(int);
int func_002AB190(const char *, ...);
void func_002A9E50(struct Q *q)
{
    int i;

    for (;;) {
        func_002A9060(D_01F1D860);
        i = q->idx & 0x1FF;
        q->idx = i + 1;
        switch (q->e[i].type) {
        case 0: func_002A8F50(q->e[i].val); break;
        case 1: func_002A8ED0(q->e[i].val); break;
        case 2: func_002A8F90(q->e[i].val); break;
        default: func_002AB190(D_003CB820); break;
        }
    }
}
