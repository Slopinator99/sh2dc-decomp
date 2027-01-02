/* charaSetDummyMain: a name of ours, the original name is not known */
extern void charaDummyMain();
extern void shCharacterSetFunction(int, void *);

void charaSetDummyMain(int p0) {
    shCharacterSetFunction(p0, (void *)charaDummyMain);
}
