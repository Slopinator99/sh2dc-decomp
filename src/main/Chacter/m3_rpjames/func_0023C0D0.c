/* CFLAGS: -O2,p */
/* shGetJamesLightPos_Calc_Reverse (src/Chacter/m3_rpjames.c, beta debug symbols) */
typedef struct {
    float v[4];
} Vec4;
extern int D_011F5318;
extern float D_011F5320;
extern Vec4 D_003FF820;
extern Vec4 D_003FF830;
extern Vec4 D_003FF840;
extern Vec4 D_003FF850;
extern Vec4 D_003FF860;
extern Vec4 D_003FF870;
extern Vec4 D_003FF880;
extern Vec4 D_003FF890;

void shGetJamesLightPos_Calc_Reverse(void) {
    switch (D_011F5318) {
    case 0:
        D_003FF860.v[0] = D_011F5320 + (D_011F5320 - D_003FF820.v[0]);
        D_003FF860.v[1] = D_003FF820.v[1];
        D_003FF860.v[2] = D_003FF820.v[2];
        D_003FF860.v[3] = 1.0f;
        D_003FF880.v[0] = D_011F5320 + (D_011F5320 - D_003FF840.v[0]);
        D_003FF880.v[1] = D_003FF840.v[1];
        D_003FF880.v[2] = D_003FF840.v[2];
        D_003FF880.v[3] = 1.0f;
        D_003FF870.v[0] = -D_003FF830.v[0];
        D_003FF870.v[1] = D_003FF830.v[1];
        D_003FF870.v[2] = D_003FF830.v[2];
        D_003FF890.v[0] = -D_003FF850.v[0];
        D_003FF890.v[1] = D_003FF850.v[1];
        D_003FF890.v[2] = D_003FF850.v[2];
        break;
    case 1:
        D_003FF860.v[0] = D_003FF820.v[0];
        D_003FF860.v[1] = D_011F5320 + (D_011F5320 - D_003FF820.v[1]);
        D_003FF860.v[2] = D_003FF820.v[2];
        D_003FF860.v[3] = 1.0f;
        D_003FF880.v[0] = D_003FF840.v[0];
        D_003FF880.v[1] = D_011F5320 + (D_011F5320 - D_003FF840.v[1]);
        D_003FF880.v[2] = D_003FF840.v[2];
        D_003FF880.v[3] = 1.0f;
        D_003FF870.v[0] = D_003FF830.v[0];
        D_003FF870.v[1] = -D_003FF830.v[1];
        D_003FF870.v[2] = D_003FF830.v[2];
        D_003FF890.v[0] = D_003FF850.v[0];
        D_003FF890.v[1] = -D_003FF850.v[1];
        D_003FF890.v[2] = D_003FF850.v[2];
        break;
    case 2:
        D_003FF860.v[0] = D_003FF820.v[0];
        D_003FF860.v[1] = D_003FF820.v[1];
        D_003FF860.v[2] = D_011F5320 + (D_011F5320 - D_003FF820.v[2]);
        D_003FF860.v[3] = 1.0f;
        D_003FF880.v[0] = D_003FF840.v[0];
        D_003FF880.v[1] = D_003FF840.v[1];
        D_003FF880.v[2] = D_011F5320 + (D_011F5320 - D_003FF840.v[2]);
        D_003FF880.v[3] = 1.0f;
        D_003FF870.v[0] = D_003FF830.v[0];
        D_003FF870.v[1] = D_003FF830.v[1];
        D_003FF870.v[2] = -D_003FF830.v[2];
        D_003FF890.v[0] = D_003FF850.v[0];
        D_003FF890.v[1] = D_003FF850.v[1];
        D_003FF890.v[2] = -D_003FF850.v[2];
        break;
    }
}
