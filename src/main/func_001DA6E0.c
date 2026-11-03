int d1cSend();
int sh2gfw_Get_BaseTBP0for2D();
int func_001C1960();
int fontTexLoad();
int fontAfterEnv();
int func_001C4470();

void func_001DA6E0(void) {
    int r1;
    int r2;
    int r4;
    int r5;
    int r8;
    
    r1 = sh2gfw_Get_BaseTBP0for2D();
    r2 = fontTexLoad(r1, 0x3600);
    d1cSend(r2);
    r4 = func_001C1960();
    r5 = func_001C4470();
    d1cSend(r4);
    d1cSend(r5);
    r8 = fontAfterEnv();
    d1cSend(r8);
}
