/* enEDBIsOnScreen: a name of ours, the original name is not known */
typedef struct S {
    char pad[4];
    char b4;
} S;

int enemyIsOnScreen(S *);

int enEDBIsOnScreen(S *a0) {
    if (a0->b4 == 0) {
        return 1;
    }
    return enemyIsOnScreen(a0);
}
