/* CC: ee-gcc -O2 -G8 */


void clearFinish(void) {
    long long t1;
    t1 = *(long long *)(0x12000000 + 4096);
    *(long long *)(0x12000000 + 4096) = (t1 | 2);
    return;
}
