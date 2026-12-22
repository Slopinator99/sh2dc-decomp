/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 type; s8 p4[0x3C]; f32 dir[4]; f32 vdir[4]; f32 col[4]; } L;
typedef struct { s8 p0[0x790]; f32 nlm[2][4][4]; f32 vnlm[2][4][4]; f32 lcm[2][4][4]; } M;
extern M D_00450C80; extern s32 D_00451400, D_00451404; extern f32 D_002D25D0[4][4];
void func_002BDE48(f32 (*)[4], f32 (*)[4]); L *func_001281A0(s32); void func_00131D90(L **, s32);
void func_00128DD0(void) {
    L *tmp[12];
    s32 n;
    s32 mno;
    s32 ofs;
    s32 i;
    L *l;
    L *plp;
    f32 (*nlm)[4];
    f32 (*vnlm)[4];
    f32 (*lcm)[4];
    n = 0;
    D_00451400 = 0;
    D_00451404 = 0;
    for (i = 0; i < 2; i++) {
        func_002BDE48(D_00450C80.nlm[i], D_002D25D0);
        func_002BDE48(D_00450C80.vnlm[i], D_002D25D0);
        func_002BDE48(D_00450C80.lcm[i], D_002D25D0);
    }
    for (i = 0; i < 12; i++) {
        l = func_001281A0(i);
        switch (l->type) {
        case 1:
            tmp[n++] = l;
            break;
        }
    }
    func_00131D90(tmp, n);
    mno = 0;
    ofs = 0;
    for (i = 0; i < n; i++) {
        plp = tmp[i];
        switch (plp->type) {
        case 1:
            if (mno < 2) {
                nlm = D_00450C80.nlm[mno];
                vnlm = D_00450C80.vnlm[mno];
                lcm = D_00450C80.lcm[mno];
                nlm[0][ofs] = plp->dir[0];
                nlm[1][ofs] = plp->dir[1];
                nlm[2][ofs] = plp->dir[2];
                vnlm[0][ofs] = plp->vdir[0];
                vnlm[1][ofs] = plp->vdir[1];
                vnlm[2][ofs] = plp->vdir[2];
                lcm[ofs][0] = plp->col[0];
                lcm[ofs][1] = plp->col[1];
                lcm[ofs][2] = plp->col[2];
                lcm[ofs][3] = plp->col[3];
                ofs++;
                if ((ofs == 3 && mno == 0) || ofs == 4) {
                    mno++;
                    ofs = 0;
                }
                D_00451400++;
            }
            break;
        }
    }
    D_00451404 = (D_00451400 + 4) / 4;
}
