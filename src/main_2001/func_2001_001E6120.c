/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib abort. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;

s32 func_2001_001EC2A8(s32); /* raise */
void func_001000B8(s32); /* _exit */

void func_2001_001E6120(void) {
    while (1) {
        func_2001_001EC2A8(6); /* SIGABRT */
        func_001000B8(1);
    }
}
