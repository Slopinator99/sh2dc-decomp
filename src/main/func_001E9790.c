/* item_examine_fade_out (src/Item/otn_itemmain.c, beta debug symbols, exact) */
extern unsigned char D_01180D0C;
extern float D_01180D08;
extern char D_01180C92;
extern char D_01137C98;
extern char D_01180A70;
extern int D_01137718;
void func_001F0D00(int, float);
int func_001F0F30();
int func_001C6B10();

void func_001E9790(void) {
    if (D_01180D0C == 2) {
        if (func_001F0F30() != 0) {
            if (func_001C6B10(1, -1) >= 0) {
                D_01180D08 = 1.0f;
                D_01180D0C = 0;
                D_01137C98 = D_01180C92;
                D_01180A70 = 3;
                func_001F0D00(4, 0.5f);
                D_01137718 = 0;
            }
        }
    }
}
