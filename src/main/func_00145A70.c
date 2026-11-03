extern int pmaria_sub_status_flag;

int func_00145A70(void) {
    if (pmaria_sub_status_flag != 0) {
        return pmaria_sub_status_flag + 0x20;
    }
    return 0;
}
