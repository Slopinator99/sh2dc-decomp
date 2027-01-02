/* CFLAGS: -O4,p */
/* shSemaSignal: a name of ours, the original name is not known */
void shSemaSignalSafe(void);
void shSemaSignal(void)
{
    shSemaSignalSafe();
}
