/* CC: ee-gcc -O2 -G8 */


void func_002B5418(int a0) {
    int t1;
    t1 = *(int *)(0x100020102010);
    *(int *)(0x100020102010) = ((t1 & -1) | (a0 << 23));
    return;
}
