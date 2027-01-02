/* CC: ee-gcc -O2 -G0 --as296 */
/* sceScfSetT10kConfig (libscf): named after the public Sony SDK function that does the same */

#include "sce/libscf_types.h"
extern ScfConfig D_003B22D8;
int scfIsTestTool(void);
void GetOsdConfigParam(void *);

void sceScfSetT10kConfig(ScfConfig *p) { D_003B22D8 = *p; }
