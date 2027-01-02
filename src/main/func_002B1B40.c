/* CC: ee-gcc -O2 -G0 */
/* libInitSemas: a name of ours, the original name is not known */
#include "sce/sifrpc_types.h"
extern int D_003B18B4, D_003B18B8;
int CreateSema(SemaParamN *);
void libInitSemas(void) { SemaParamN a, b; a.max_count = 1; a.init_count = 1; b.max_count = 1; b.init_count = 1; D_003B18B4 = CreateSema(&a); D_003B18B8 = CreateSema(&b); }
