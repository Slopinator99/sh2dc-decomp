/* enINSGetAttackRate: a name of ours, the original name is not known */
typedef struct { float f[5]; } T5;
extern T5 D_003A2620;
int enGetMode();

float enINSGetAttackRate(void) {
    T5 loc = D_003A2620;
    return loc.f[enGetMode(&loc)];
}
