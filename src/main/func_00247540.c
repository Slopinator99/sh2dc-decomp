/* BloodPool00_Initialize: a name of ours, the original name is not known */
unsigned rand();

int BloodPool00_Initialize(char *a0) {
    *(int *)(a0 + 0x14) = 0;
    *(short *)(a0 + 0x18) = rand() % 5;
    *(short *)(a0 + 0x1A) = 0;
    return 1;
}
