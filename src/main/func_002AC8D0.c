/* CC: ee-gcc -O2 -G0 */
/* fsCreateIobSemas: a name of ours, the original name is not known */
#include "sce/sifrpc_types.h"
extern int D_003B1248, D_003B124C;
int CreateSema(SemaParamN *);
void fsCreateIobSemas(void) { SemaParamN s; if (D_003B1248 == -1) { s.init_count = 1; s.max_count = 1; s.option = 0; D_003B1248 = CreateSema(&s); D_003B124C = CreateSema(&s); } }
