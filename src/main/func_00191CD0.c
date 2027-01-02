/* CFLAGS: -O3,p */
/* padInitWorkPort0: a name of ours, the original name is not known */
extern char D_0104CB00[];
extern char D_0104CC00[];
extern void *D_002DF800;
extern void *D_002DF830;

void padInitWorkPort0(void) {
    D_002DF800 = D_0104CB00;
    D_002DF830 = D_0104CC00;
}
