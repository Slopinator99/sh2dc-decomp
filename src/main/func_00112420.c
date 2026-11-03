/* shGetJamesLightPos_Calc (src/Chacter/m3_play.c, beta debug symbols, exact) */
typedef struct S {
    int w0;
    unsigned int w4;
} S;

extern S *D_003FF780;

void func_00112180(void);
void func_00111A30(void);

void func_00112420(void) {
    if ((D_003FF780->w4 & 0x8000) != 0) {
        func_00112180();
    } else {
        func_00111A30();
    }
}
