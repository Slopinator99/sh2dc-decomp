typedef unsigned int u32;
void func_001F1030(u32 a0) {
    while (*(volatile int *)0x10008000 & 0x100) {}
    *(volatile u32 *)0x10008030 = a0 & 0x0FFFFFFF;
    *(volatile int *)0x10008020 = 0;
    *(volatile int *)0x10008000 = 0x145;
}
