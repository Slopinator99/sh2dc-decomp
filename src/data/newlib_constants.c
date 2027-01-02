/* Constants of the C library (newlib with the fdlibm functions): two words in the original, doubles to the code. The names in the comments are the
   ones of the public fdlibm and newlib sources, found by value. */
#include "types.h"
double D_003CA100 = 0.289529654602168; /* _dtoa_r: 0.289529654602168 */
double D_003CA108 = 0.1760912590558; /* _dtoa_r: 0.1760912590558 */
double D_003CA110[2] = { 0.301029995663981, 0.0 }; /* _dtoa_r: log10(2) */
double D_003CA2D0 = 1e+256; /* the last entry of the table of 10^(2^n) before it: 1e256 */
double D_003CA320[2] = { 1e+300, 1e-300 }; /* huge, tiny */
double D_003CA3F8 = 0.4999999; /* _dtoa_r: 0.4999999 */
double D_003CA400 = 0.5000001; /* _dtoa_r: 0.5000001 */
double D_003CA408 = 0.24999995; /* _dtoa_r: 0.24999995 */
double D_003CAC68 = 1.5707963267341256; /* pio2_1: first 33 bits of pi/2 */
double D_003CAC70 = 6.077100506506192e-11; /* pio2_1t: pi/2 - pio2_1 */
double D_003CAC78 = 6.077100506303966e-11; /* pio2_2: second 33 bits of pi/2 */
double D_003CAC80 = 2.0222662487959506e-21; /* pio2_2t: pi/2 - (pio2_1 + pio2_2) */
double D_003CAC88 = 1.5707963267341256; /* pio2_1 */
double D_003CAC90 = 6.077100506506192e-11; /* pio2_1t */
double D_003CAC98 = 6.077100506303966e-11; /* pio2_2 */
double D_003CACA0 = 2.0222662487959506e-21; /* pio2_2t */
double D_003CACA8 = 0.6366197723675814; /* invpio2: 2/pi */
double D_003CACB0 = 1.5707963267341256; /* pio2_1 */
double D_003CACB8 = 6.077100506506192e-11; /* pio2_1t */
double D_003CACC0 = 6.077100506303966e-11; /* pio2_2 */
double D_003CACC8 = 2.0222662487959506e-21; /* pio2_2t */
double D_003CACD0 = 2.0222662487111665e-21; /* pio2_3: third 33 bits of pi/2 */
/* pio2_3t and the constants of __ieee754_atan2f: tiny, zero, pi/4, pi/2, pi, pi_lo */
typedef struct {
    double pio2_3t;
    float atan2f[6];
} NewlibAtan2f;
NewlibAtan2f D_003CACD8 = { 8.4784276603689e-32, { 1e-30f, 0.0f, 0.7853982f, 1.5707964f, 3.1415925f, 1.5099579e-07f } };
double D_003CB1A0 = -2.7557314351390663e-07; /* cosine, C4 */
double D_003CB1A8 = 2.480158728947673e-05; /* cosine, C3 */
double D_003CB1B0 = -0.001388888888887411; /* cosine, C2 */
double D_003CB1B8 = 0.0416666666666666; /* cosine, C1 */
double D_003CB268 = 1.58969099521155e-10; /* sine, S6 */
double D_003CB270 = -2.5050760253406863e-08; /* sine, S5 */
double D_003CB278 = 2.7557313707070068e-06; /* sine, S4 */
double D_003CB280 = -0.0001984126982985795; /* sine, S3 */
double D_003CB288 = 0.00833333333332249; /* sine, S2 */
double D_003CB290 = -0.16666666666666632; /* sine, S1 */
double D_003CB298 = -0.16666666666666632; /* sine, S1 */
double D_003CB2F8 = 1e+300; /* huge */
double D_003CB308 = 1e+300; /* huge */
float D_003CB344[1] = { 7.5497894e-08f }; /* atanf: the last entry of atanlo */
/* atanf: aT[11], one, huge */
float D_003CB348[14] = {
    0.33333334f, -0.2f, 0.14285715f, -0.111111104f, 0.09090887f, -0.07691876f, 0.06661073f, -0.058335703f, 0.04976878f, -0.03653157f, 0.01628582f,
    1.0f,
    1e+30f, 0.0f
};
double D_003CB3C8 = 3.4028234663852886e+38; /* FLT_MAX */
double D_003CB3D0 = -3.4028234663852886e+38; /* -FLT_MAX */
double D_003CB8D8 = 0.1;
double D_003CB8E0 = 0.1;
