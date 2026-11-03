/* DeleteEnemyWork (src/Event/chara_admin.c, beta debug symbols, align) */
typedef struct S {
    char pad[0x24];
    int f24;
} S;

extern S *D_011377A0;

void func_001D9210(void);
void func_001D90A0(void);

void func_001D9030(void) {
    switch (D_011377A0->f24) {
    default:
        func_001D90A0();
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        func_001D9210();
        break;
    }
}
