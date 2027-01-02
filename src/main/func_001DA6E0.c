/* drawFontPackets: a name of ours, the original name is not known */
int d1cSend();
int sh2gfw_Get_BaseTBP0for2D();
int fontMakeWidePacket();
int fontTexLoad();
int fontAfterEnv();
int fontMakeHalfPacket();

void drawFontPackets(void) {
    int r1;
    int r2;
    int r4;
    int r5;
    int r8;
    
    r1 = sh2gfw_Get_BaseTBP0for2D();
    r2 = fontTexLoad(r1, 0x3600);
    d1cSend(r2);
    r4 = fontMakeWidePacket();
    r5 = fontMakeHalfPacket();
    d1cSend(r4);
    d1cSend(r5);
    r8 = fontAfterEnv();
    d1cSend(r8);
}
