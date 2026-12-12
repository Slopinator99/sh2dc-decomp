/* CFLAGS: -O2,p */
/* CharaGetBoundR (src/Chacter/chara_bound.c, beta debug symbols, exact) */
typedef struct {
    int id;
    float r;
} BoundTbl;
extern BoundTbl D_0039FAC0[];
int CharaBoundTblNum(void);

float CharaGetBoundR(int id) {
    int n = CharaBoundTblNum();
    int i;

    for (i = 0; i < n; i++) {
        if (id == D_0039FAC0[i].id) {
            return D_0039FAC0[i].r;
        }
    }
    return 2500.0f;
}
