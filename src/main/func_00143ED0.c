/* enemyWorkClear: a name of ours, the original name is not known */
extern char enLocalWork_Data[];
extern int enLocalWork_Max3DSounds;
extern void shQzero(char *, int);

void enemyWorkClear(void) {
    shQzero(enLocalWork_Data, 0x2430);
    enLocalWork_Max3DSounds = 2;
}
