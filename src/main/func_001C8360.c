/* cdSignalDone: a name of ours, the original name is not known */
void SignalCmd(void);
void SignalExec(void);

void cdSignalDone(void) {
    SignalCmd();
    SignalExec();
}
