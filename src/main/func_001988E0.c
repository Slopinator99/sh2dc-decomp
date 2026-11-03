int dbFlag();
void shSdCall();
void shSd3dAllStop();
void SeWait();

void func_001988E0(void) {
    if (dbFlag(1) == 0) {
        shSdCall(0, 0, 0, 0);
        SeWait(3);
        shSd3dAllStop();
        SeWait(3);
    }
}
