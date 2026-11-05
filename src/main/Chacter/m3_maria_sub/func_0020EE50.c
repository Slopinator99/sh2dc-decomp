/* MariaStatusClear (src/Chacter/m3_maria_sub.c, beta debug symbols, align) */
extern int pmaria_sub_status_flag;

void MariaStatusClear(void) {
    *(short *)(pmaria_sub_status_flag + 304) = 0;
    *(int *)(pmaria_sub_status_flag + 320) = 0;
}
