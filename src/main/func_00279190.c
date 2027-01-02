/* CFLAGS: -O2,p */
/* PlayerEventButtonCheck: the original name, found by its place between known functions and by its code */
typedef struct {
    unsigned char lo : 4;
    unsigned char hi : 4;
} Nib;
void playerResetMoveAngle(int a);
extern unsigned char D_003FFCB7;
extern unsigned char D_011C1C90;
extern unsigned char D_003FFAAC;
extern unsigned char D_003FFAB1;
extern Nib D_003FFAB5;
extern unsigned char D_003FFAB4;
extern unsigned char D_003FFAB7;
extern unsigned char D_003FF7F0;
extern unsigned char D_01236254;
extern int D_003FF780;
extern unsigned char D_003FF7E5;

int PlayerEventButtonCheck(int kind) {
    int ok = 0;
    unsigned int v;

    if (D_003FFCB7 != 0 || D_011C1C90 != 0) {
        goto fail;
    }
    switch (kind) {
    case 0:
        v = D_003FFAAC;
        if (v != 0) {
            return D_003FF7F0 < 17;
        }
        break;
    case 1:
        v = D_003FFAB1;
        break;
    case 2:
        v = D_003FFAB5.hi;
        break;
    case 3:
        v = D_003FFAB4;
        break;
    case 4:
        v = D_003FFAB7;
        break;
    default:
        return 0;
    }
    if (v == 0) {
        goto fail;
    }
    switch (D_01236254) {
    case 0:
    case 1:
    case 2:
        if (D_003FF7F0 < 26) {
            ok = 1;
        }
        break;
    case 3:
    case 4:
        if (D_003FF7F0 < 17) {
            ok = 1;
        }
        break;
    }
    if (ok == 0) {
        goto fail;
    }
    switch (kind) {
    case 0:
    case 1:
    case 3:
        playerResetMoveAngle(D_003FF780);
        D_003FF7E5 = 1;
        break;
    }
    return 1;
fail:
    return 0;
}
