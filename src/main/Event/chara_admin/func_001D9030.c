/* DeleteEnemyWork (src/Event/chara_admin.c, beta debug symbols, align) */
typedef struct S {
    char pad[0x24];
    int f24;
} S;

extern S *stage;

void DeleteEnemyWorkOut(void);
void DeleteEnemyWorkIn(void);

void DeleteEnemyWork(void) {
    switch (stage->f24) {
    default:
        DeleteEnemyWorkIn();
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        DeleteEnemyWorkOut();
        break;
    }
}
