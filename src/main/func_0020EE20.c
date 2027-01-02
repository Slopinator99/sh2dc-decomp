/* mariaUpdateHeight: a name of ours, the original name is not known */
extern int pmaria_sub_status_flag;
extern void MariaSetHeight(int);

void mariaUpdateHeight(void) {
    MariaSetHeight(pmaria_sub_status_flag);
}
