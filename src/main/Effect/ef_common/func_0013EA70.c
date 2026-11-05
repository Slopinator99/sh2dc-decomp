/* EFCTDoTask (src/Effect/ef_common.c, beta debug symbols, exact) */
void shEfctPkReset(void);
float shGetDT(void);
void EFCTSetPassingTimePerFrame(float);
void shTSKExecuteTask(int);

void EFCTDoTask(void) {
    shEfctPkReset();
    EFCTSetPassingTimePerFrame(shGetDT());
    shTSKExecuteTask(4);
}
