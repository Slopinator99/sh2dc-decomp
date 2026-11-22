/* CFLAGS: -O1,p */
typedef unsigned char u8;

/* The cases set a dead local, which keeps each case's block (and its branch to the end) in the output. */
void func_01F272A0(void) {
    int x;

    switch (*(volatile u8 *)0x01236256) {
    case 0:
        x = 1;
        break;
    case 1:
        x = 2;
        break;
    case 2:
        x = 3;
        break;
    case 3:
    default:
        x = 4;
        break;
    case 4:
        x = 5;
        break;
    case 5:
        x = 6;
        break;
    case 6:
    case 7:
        return;
    }
}
