/* CFLAGS: -O4,p */
/* shSemaWait: a name of ours, the original name is not known */
void shSemaPollAll(void);
void shSemaWait(void)
{
    shSemaPollAll();
}
