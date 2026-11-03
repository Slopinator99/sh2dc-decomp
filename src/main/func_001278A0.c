/* Sort2 (src/Chacter_Draw/vifot/sh_kt_vif1ot2.c, beta debug symbols, exact) */
int SetNext();
int Next();
int Depth2();

void Sort2(int a0, int a1) {
    int r1;
    int r2;
    
    r1 = Depth2(a1);
    r2 = Next((a0 + (r1 << 4)));
    SetNext(a1, r2);
    SetNext((a0 + (r1 << 4)), a1);
}
