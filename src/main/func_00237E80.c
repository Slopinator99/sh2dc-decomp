/* mcSetSystemDataValid: a name of ours, the original name is not known */
extern char D_011F3320;
extern char MemShare_gp_data_buf;

void mcSetSystemDataValid(void) {
    D_011F3320 = 1;
    MemShare_gp_data_buf = 0;
}
