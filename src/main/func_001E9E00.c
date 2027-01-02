/* CFLAGS: -O4,p */
/* shSemaSignalI: a name of ours, the original name is not known */
void shSemaSignalSafeI(void);
void shSemaSignalI(void)
{
    shSemaSignalSafeI();
}
