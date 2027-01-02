/* CC: ee-gcc -O2 -G8 */
/* sd3dInit: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"
#include "sound/sd3d_types.h"

/* */
typedef struct { s32 x0, x4, x8, xC; } Buf; 
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E8[2], D_003FF5F0[2], D_003FF5F8[2]; extern Buf *D_003FF600[2]; extern Sd3dMix D_011F5C30;
extern Sd3dVoice *D_011F5830[2][32]; extern Sd3dWorkS *D_011F5730[2][32]; extern Buf *D_011F5930[2][32]; extern Sd3dParamI *D_011F5A30[2][32]; extern Sd3dEffect *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_0037E970[], D_0037E9F0[], D_00384470[], D_003844F0[], D_00387170[];
void sd3dClearSamples(s32, s32); void sd3dClear128(Sd3dVoice *); void bzero(void *, s32); void sd3dMixStereo(Sd3dMix *); void sd3dMixStereoSum(Sd3dMix *); s32 sd3dAdvanceBuffer(Buf *, s32); s32 malloc(s32);
s32 sd3dInit(void) { s32 i, j; if (D_003FF5D0 == 0) { for (i = 0; i < 2; i++) { D_003FF600[i] = 0; D_003FF5D8[i] = 0; for (j = 0; j < 32; j++) { D_011F5930[i][j] = 0; D_011F5A30[i][j] = 0; D_011F5B30[i][j] = 0; } } D_003FF5D0 = 1; return 1; } return -1; }
