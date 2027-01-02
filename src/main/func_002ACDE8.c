/* CC: ee-gcc -O2 -G0 */
/* fsCreateSema: a name of ours, the original name is not known */
#include "sce/sifrpc_types.h"
extern int D_003B1244;
int CreateSema(SemaParamN *);
void fsCreateSema(void) { SemaParamN s; if (D_003B1244 == -1) { s.init_count = 1; s.max_count = 1; s.option = 0; D_003B1244 = CreateSema(&s); } }
