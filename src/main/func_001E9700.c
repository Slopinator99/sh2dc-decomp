/* item_fade_out (src/Item/otn_itemmain.c, beta debug symbols, exact) */
extern unsigned char D_01180D0C;
extern float D_01180D08;
extern char D_01180C92;
extern char D_01137C98;
extern char D_01180A70;
void func_001F0D00(int, float);
int func_001F0F30();
void func_001BE010();

void func_001E9700(void) {
    if (D_01180D0C == 1) {
        func_001F0D00(1, 0.5f);
        if (func_001F0F30() != 0) {
            D_01180D08 = 1.0f;
            D_01180D0C = 0;
            func_001BE010();
            D_01137C98 = D_01180C92;
            D_01180A70 = 4;
        }
    }
}
