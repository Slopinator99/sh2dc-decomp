/* shCharacterSetStayObjectLow (src/Chacter/bg_obj_stay.c, beta debug symbols, exact) */
void shCharacterSetFunction(int, void *);
void StayObjectFunction();

void shCharacterSetStayObjectLow(int a0) {
    shCharacterSetFunction(a0, StayObjectFunction);
}
