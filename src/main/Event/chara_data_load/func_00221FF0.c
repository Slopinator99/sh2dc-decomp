/* CFLAGS: -O2,p */
/* SeekMemAdminCtgry (src/Event/chara_data_load.c, beta debug symbols) */
typedef struct {
    signed char ctgry;
    char pad1[0x33];
} MemAdmin;
void func_00221840(void);
extern MemAdmin D_011F2B40[];

int func_00221FF0(int ctgry) {
    int i;

    i = 0;
    while (i < 37) {
        if (ctgry == D_011F2B40[i].ctgry) {
            break;
        }
        i++;
        asm { nop }
    }
    if (i < 37) {
        return i;
    }
    if (ctgry == 0) {
        func_00221840();
    }
    for (i = 0; i < 37; i++) {
        if (ctgry == D_011F2B40[i].ctgry) {
            break;
        }
    }
    (void)(ctgry == 0 && i >= 37);
    return i;
}
