typedef struct S {
    char pad[0xC];
    int wC;
} S;

int func_001957D0(S *a0) {
    return *(unsigned short *)((char *)a0 + a0->wC * 720 + 0x930) & 0x1FF;
}
