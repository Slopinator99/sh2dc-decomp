/* bgCharaSetSlotPointer: a name of ours, the original name is not known */

extern void *D_003A8274, *D_003A8284;

int bgCharaSetSlotPointer(void **slot, void *adr) {
    if (adr != 0) {
        if (adr == D_003A8274) {
            slot[0] = adr;
        } else if (adr == D_003A8284) {
            slot[1] = adr;
        } else {
            return 1;
        }
    }
    return 0;
}
