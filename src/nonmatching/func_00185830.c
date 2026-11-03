int sh2gfw_EnQue_TexSlot();
void sh2gfw_SetSlot2Tex(int, int, int);
void d2tscBeginToUseSlot(int);
int d2tscSend(int, int, char *);

void sh2gfw_Thr_d2TextureSend(char *a0, int a1, int *a2, int *a3) {
    int s1 = sh2gfw_EnQue_TexSlot();
    int r;

    sh2gfw_SetSlot2Tex((int)a0, s1, a1);
    d2tscBeginToUseSlot(s1);
    r = d2tscSend(s1, (int)a0, a0 + 0x3C0);
    *a2 = r;
    *a3 = s1;
    *(int *)(a0 + 0xC) = r;
    *(int *)(a0 + 0x10) = s1;
}
