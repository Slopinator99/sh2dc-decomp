/* ItemDataInit (src/Event/item.c, beta debug symbols, fill) */
extern char D_01137C60[];
extern unsigned char D_0123626C;
extern char D_01137C89;
extern char D_01137C86;
extern char D_01137C87;
extern char D_01137C88;
void func_00175B70();
void func_001B74E0();

void func_001B7440(void) {
    func_00175B70(D_01137C60, 0x3C);
    if (D_0123626C == 1) {
        func_001B74E0(0xA);
        D_01137C89 = 0xA;
    } else {
        func_001B74E0(0x14);
        func_001B74E0(0x15);
        D_01137C86 = 1;
        D_01137C87 = 1;
        D_01137C88 = 0xA;
    }
}
