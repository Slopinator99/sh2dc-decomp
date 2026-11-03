/* PlayerRequestAttackFinish (src/Chacter/m3_play.c, beta debug symbols, fill) */
typedef struct {
    char pad[0x32E];
    unsigned char a;
    char pad2[0x533 - 0x32F];
    unsigned char b;
} Obj;

void PlayerRequestAttackFinish(Obj *o) {
    int v = o->a;

    if (v != 0 && o->b == 0) {
        if ((unsigned char)v < 0x65) {
            o->b = 6;
        } else {
            o->b = 7;
        }
    }
}
