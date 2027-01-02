/* rainDeleteTasks: a name of ours, the original name is not known */
extern int D_010F6C00;
int shTSKDelTask();
int shTSKSearchTaskWithAtr();

void rainDeleteTasks(void) {
    int a0;
    int s0;
    int t1;
    int c1;
    int c2;
    t1 = D_010F6C00;
    s0 = *(int *)(t1 + 4);
L00214BCC:
    c1 = shTSKSearchTaskWithAtr(11, s0, 4);
    a0 = c1;
    if (c1 == 0) goto L00214C00;
    s0 = *(int *)(a0 + 4);
    c2 = shTSKDelTask(a0);
    goto L00214BCC;
L00214C00:
    return;
}
