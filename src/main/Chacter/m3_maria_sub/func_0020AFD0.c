/* mar_sub_flg_check (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */

extern int D_011C1A40;
extern unsigned char D_011C1A3A;
extern char pmaria_sub_status_flag[];
void mar_sub_st_set(int, void *);
void mar_sub_flg_set();

void mar_sub_flg_check(int status) {
    if (D_011C1A40 == 0 && D_011C1A3A != status) {
        mar_sub_st_set(status, pmaria_sub_status_flag);
        mar_sub_flg_set(status, pmaria_sub_status_flag);
    }
}
