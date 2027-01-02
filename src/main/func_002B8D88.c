/* CC: ee-gcc -O2 -G0 */
/* mpegFindStreamKind: a name of ours, the original name is not known */
#include "types.h"
#include "sce/sifrpc_types.h"

extern volatile s32 D_003B11C0[];
typedef struct { u64 v, m; } Ix; extern Ix D_003B2140[];
#define M(x) ((u64)(x) << 24)
#define HIT(s) if (m == p->v) { *a = i; *b = (s32)((id >> s) & v); f = 1; }
s32 mpegFindStreamKind(s32 *a, s32 *b, u64 id) { Ix *p = D_003B2140; s32 f = 0; u32 i; u64 m, v; for (i = 0; i < 10 && !f; i++, p++) { switch (p->m) { case 0xFFFFFFFFFFUL: m = id & 0xFFFFFF0000UL; if (m == p->v) { *a = i; *b = id & 0xFFFF; f = 1; } break; case M(0xFFFF): switch (p->v) { case M(0xBD20): m = id & M(0xFFE0); v = 31; break; case M(0xBD80): case M(0xBD88): case M(0xBD90): case M(0xBDA0): m = id & M(0xFFF8); v = 7; break; default: m = id & M(0xFFFF); v = 0; break; } HIT(24) break; case M(0xFF00): if (p->v == M(0xE000)) { m = id & M(0xF000); v = 15; } else if (p->v == M(0xC000)) { m = id & M(0xE000); v = 31; } else { m = id & p->m; v = 0; } HIT(32) break; } } return f; }
