/* CC: ee-gcc -O2 -G0 */
/* sceSifRpcLoop (libsifrpc): named after the public Sony SDK function that does the same */
int sceSifGetNextRequest(int);
void sceSifExecRequest(int);
void SleepThread(void);
void sceSifRpcLoop(int x)
{
    int r;

    for (;;) {
        while ((r = sceSifGetNextRequest(x)) != 0)
            sceSifExecRequest(r);
        SleepThread();
    }
}
