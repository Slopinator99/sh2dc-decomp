/* shGetJamesLightPos_Calc (src/Chacter/m3_play.c, beta debug symbols, exact) */
typedef struct S {
    int w0;
    unsigned int w4;
} S;

extern S *D_003FF780;

void shGetJamesLightPos_Calc_Hand(void);
void shGetJamesLightPos_Calc_Chest(void);

void shGetJamesLightPos_Calc(void) {
    if ((D_003FF780->w4 & 0x8000) != 0) {
        shGetJamesLightPos_Calc_Hand();
    } else {
        shGetJamesLightPos_Calc_Chest();
    }
}
