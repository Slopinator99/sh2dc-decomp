/* shPadUpdateSticks: a name of ours, the original name is not known */
extern void shPadStickFromButtons(int, int, int, int);

void shPadUpdateSticks(int p0) {
    shPadStickFromButtons(p0, 0x1C, 0x8, 0x9);
    shPadStickFromButtons(p0, 0x1D, 0xB, 0xA);
    shPadStickFromButtons(p0, 0x4, 0x14, 0x15);
    shPadStickFromButtons(p0, 0x5, 0x17, 0x16);
    shPadStickFromButtons(p0, 0x6, 0x18, 0x19);
    shPadStickFromButtons(p0, 0x7, 0x1B, 0x1A);
    shPadStickFromButtons(p0, 0x24, 0x20, 0x21);
    shPadStickFromButtons(p0, 0x25, 0x23, 0x22);
    shPadStickFromButtons(p0, 0x2A, 0x26, 0x27);
    shPadStickFromButtons(p0, 0x2B, 0x29, 0x28);
}
