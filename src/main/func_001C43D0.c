/* fontFlag400Off: a name of ours, the original name is not known */
extern unsigned int oddeven;

void fontFlag400Off(void) {
    oddeven &= ~0x400;
}
