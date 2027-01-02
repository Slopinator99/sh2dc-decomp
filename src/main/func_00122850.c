/* battleSetSprayEffect: a name of ours, the original name is not known */
extern void enEfctSetSpray(int, int, int, int);

void battleSetSprayEffect(int p0, int p1, int p2, int p3) {
    enEfctSetSpray(p1, p2, p3, 0xC);
}
