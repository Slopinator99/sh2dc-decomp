/* playerSePos: a name of ours, the original name is not known */
extern void SeCallPos(int, int, int);

int playerSePos(int p0, int p1) {
    SeCallPos(p1, p0 + 0x20, 0);
    return 0;
}
