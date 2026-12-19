extern char *D_011377A0;
extern unsigned short D_010F6DD8;
int func_0028B5A0(int);
int func_0019EA50(int a0) {
    switch ((unsigned char)a0) {
    case 2:
        return func_0028B5A0(*(int *)(D_011377A0 + 0x24)) ? 0 : 6;
    case 1:
        return func_0028B5A0(*(int *)(D_011377A0 + 0x24)) ? 0 : 5;
    case 4:
        return 3;
    case 0:
        return 2;
    case 3:
        return 1;
    case 5:
        return (D_010F6DD8 & 0x200) ? 4 : 0;
    }
    return 0;
}
