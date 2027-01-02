/* efctDeleteTasks6And8: a name of ours, the original name is not known */
extern void EFCTDeleteTask(int);

void efctDeleteTasks6And8(void) {
    EFCTDeleteTask(0x6);
    EFCTDeleteTask(0x8);
}
