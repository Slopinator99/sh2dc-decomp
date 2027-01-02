/* enemyGetMariaPos: a name of ours, the original name is not known */
extern int pmaria_sub_status_flag;

int enemyGetMariaPos(void) {
    if (pmaria_sub_status_flag != 0) {
        return pmaria_sub_status_flag + 0x20;
    }
    return 0;
}
