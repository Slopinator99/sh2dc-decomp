/* combine_item_use (src/Item/otn_itemmain.c, beta debug symbols, exact) */

extern short D_01180CEC, D_01180CEE, D_01180CF0;
extern short D_01137C90, D_01137C92, D_01137C94;
extern char D_01180D0C, D_01180D0D, D_01180D0E, D_01180CC0;
int ItemEventCheck(int, int, int);

void combine_item_use(int kind) {
    if (ItemEventCheck(kind, D_01180CEC, D_01180CEE) != -1 && ItemEventCheck(kind, D_01180CEC, D_01180CEE) != -2) {
        D_01137C90 = kind;
        D_01137C92 = D_01180CEC;
        D_01137C94 = D_01180CEE;
        D_01180D0C = 1;
        D_01180D0D = 1;
        D_01180D0E = 8;
    } else if (ItemEventCheck(kind, D_01180CEC, D_01180CEE) != -1) {
        D_01180CC0 = 3;
    } else {
        D_01180CC0 = 1;
    }
    if (D_01180CEE != 0) {
        D_01180CF0 = kind;
    } else {
        D_01180CEE = kind;
    }
}
