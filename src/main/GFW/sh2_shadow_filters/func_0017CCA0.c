typedef int u128 __attribute__((mode(TI)));
typedef unsigned long long u64;
char *func_0017CCA0(u128 *a0, int a1, char *p) {
    *(u128 *)p = 0;
    *(int *)p = 0x1000000B;
    *(u64 *)(p + 0x10) = ((u64)(unsigned int)(a1 | 6) << 47) | 0x5000400000008001ULL;
    *(u64 *)(p + 0x18) = 0x5151E;
    *(u64 *)(p + 0x28) = 0x3F;
    *(u64 *)(p + 0x20) = 0;
    *(u128 *)(p + 0x30) = *a0;
    *(int *)(p + 0x40) = 0x7800;
    *(int *)(p + 0x44) = 0x7800;
    *(int *)(p + 0x48) = 0x10;
    *(int *)(p + 0x4C) = 0;
    *(u128 *)(p + 0x50) = *a0;
    *(int *)(p + 0x60) = 0x8800;
    *(int *)(p + 0x64) = 0x8800;
    *(int *)(p + 0x68) = 0x10;
    *(int *)(p + 0x6C) = 0;
    *(int *)(p + 0x0) = 0x10000006;
    *(int *)(p + 0x4) = 0;
    *(int *)(p + 0x8) = 0x11000000;
    *(int *)(p + 0xC) = 0x50000006;
    *(u128 *)(p + 0x70) = 0;
    *(int *)(p + 0x70) = 0x60000000;
    return p + 0x80;
}
