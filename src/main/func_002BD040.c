/* CC: ee-gcc -O2 -G0 --as296 */
/* sceScfSetT10kConfig (libscf): named after the public Sony SDK function that does the same */

typedef struct { short a; unsigned char b, c, d, e, f, g; } GP;
extern GP D_003B22D8;
int scfIsTestTool(void);
void GetOsdConfigParam(void *);

void sceScfSetT10kConfig(GP *p) { D_003B22D8 = *p; }
