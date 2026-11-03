/* CFLAGS: -O1,p */
/* sh2gfw_UnLock_AllTexSlot_For_Shadow (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
extern char D_002D4A90[];
extern int D_00E563E0[];

void func_001858D0(char *, int, int);

void func_001859F0(void) {
    int i;

    for (i = 1; i < 5; i++) {
        char *s = D_002D4A90;
        int v = D_00E563E0[i];

        func_001858D0(s, v, i);
    }
}
