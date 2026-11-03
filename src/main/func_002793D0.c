/* PlayerEventMariaDeadly (src/Chacter/m3_play_event.c, beta debug symbols, exact) */
extern int pmaria_sub_status_flag;
extern unsigned char D_011C1C90;

int PlayerEventMariaDeadly(void) {
    if (pmaria_sub_status_flag != 0 && D_011C1C90 != 0) {
        return 1;
    }
    return 0;
}
