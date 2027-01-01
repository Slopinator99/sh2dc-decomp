extern long long D_002D7388, D_002D7380;
int sh2gfw_Get_NightOrDay(void);
int BgIsOut(int);
void sh2gfw_Set_SpecularAlpha(void) {
    if (sh2gfw_Get_NightOrDay()) {
        if (BgIsOut(0)) {
            D_002D7388 = 0x42;
            D_002D7380 = 0x8000000058LL;
        } else {
            D_002D7388 = 0x42;
            D_002D7380 = 0x8000000058LL;
        }
    } else {
        D_002D7388 = 0x42;
        D_002D7380 = 0x8000000054LL;
    }
}
