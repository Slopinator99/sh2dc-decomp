/* shSdResetAll: a name of ours, the original name is not known */
int dbFlag();
void shSdCall();
void shSd3dAllStop();
void SeWait();

void shSdResetAll(void) {
    if (dbFlag(1) == 0) {
        shSdCall(0, 0, 0, 0);
        SeWait(3);
        shSd3dAllStop();
        SeWait(3);
    }
}
