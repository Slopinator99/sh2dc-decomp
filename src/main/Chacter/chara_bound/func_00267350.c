/* CFLAGS: -O2,p */
/* CharaGetBoundR (src/Chacter/chara_bound.c, beta debug symbols, exact) */
typedef struct {
    int id;
    float r;
} BoundTbl;
extern BoundTbl chara_bound_tbl[];
int CharaBoundTblNum(void);

float CharaGetBoundR(int id) {
    int n = CharaBoundTblNum();
    int i;

    for (i = 0; i < n; i++) {
        if (id == chara_bound_tbl[i].id) {
            return chara_bound_tbl[i].r;
        }
    }
    return 2500.0f;
}
