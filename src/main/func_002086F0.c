/* shCharacterSetObjectNIKLow (src/Chacter/m3_nik.c, beta debug symbols, exact) */
extern void ObjectNIKFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetObjectNIKLow(int p0) {
    shCharacterSetFunction(p0, (void *)ObjectNIKFunction);
}
