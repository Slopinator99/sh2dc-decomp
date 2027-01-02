/* playerUpdateDeltaTime: a name of ours, the original name is not known */
extern int D_011C18B8;
extern float D_011C18B0;
int shGetDF();
float shGetDT();

void playerUpdateDeltaTime(void) {
    int r1;
    float r2;
    
    r1 = shGetDF();
    D_011C18B8 = r1;
    r2 = shGetDT();
    D_011C18B0 = r2;
}
