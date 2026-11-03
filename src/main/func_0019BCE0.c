/* SeMasterVolumeChange (src/sound/sh_sound.c, beta debug symbols, exact) */
extern unsigned char D_0123625C;
extern unsigned char D_0123625D;

int func_001DAA30(int);
void func_00287220(int, int, int, int);

void func_0019BCE0(void) {
    if (func_001DAA30(1) == 0) {
        func_00287220(0x402, D_0123625C << 3, 0, 0);
        func_00287220(0x401, D_0123625D << 3, 0, 0);
    }
}
