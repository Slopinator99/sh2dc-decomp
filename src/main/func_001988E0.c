/* SeCallReset: the original name, found by its place between known functions and by its code */
int dbFlag();
void shSdCall();
void shSd3dAllStop();
void SeWait();

void SeCallReset(void) {
    if (dbFlag(1) == 0) {
        shSdCall(0, 0, 0, 0);
        SeWait(3);
        shSd3dAllStop();
        SeWait(3);
    }
}
