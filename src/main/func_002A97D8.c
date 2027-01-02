/* CC: ee-gcc -O2 -G8 */
/* fstat (libc-glue): named after the public library source */


int fstat(int a0, int a1) {

    *(long long *)(a1 + 72) = 0;
    *(int *)(a1 + 4) = 0x2000;
    return 0;
}
