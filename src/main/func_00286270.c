/* chkslot: the original name, found by its place between known functions and by its code */

extern void *D_003A8274, *D_003A8284;

int chkslot(void **slot, void *adr) {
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
