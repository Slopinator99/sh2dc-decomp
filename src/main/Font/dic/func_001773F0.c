/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern u16 D_0064D840; extern u16 D_0064D850[][0x80]; u16 func_00177F60(u16); u16 func_00178260(u8);
#define NUM n = 0; while ((c = *ucp++) != 0) { if (c < '0' || c > '9') break; n = n * 10 + c - '0'; }
#define L(x, y) (c == x || c == y)
u16 *func_001773F0(void *str) { s32 n; s32 wf; s32 latin; s32 code; u8 *ucp; u16 *spos; u8 c; ucp = str; spos = D_0064D850[D_0064D840]; code = 0; latin = 0; wf = 0; c = *ucp++;
while (c) { if (c == 9 || c == 0xD) { } else if (c == 0xA) { *spos++ = 0xFFFD; } else if (c == 0x20) { if (latin == 0) *spos++ = 0xFFFE; else *spos++ = 0; }
else if (c == 0x1B) { c = *ucp++; if L('k', 'K') { code = 0x1000; } else if L('w', 'W') { { s32 n; NUM code = n + 0x2000; } } else if L('a', 'A') { { s32 n; NUM code = n + 0x3000; } } else { code = 0; } break; }
else if (c <= 0x20 || c == 0x7F) { } else if (wf) { wf = (wf << 8) + c; *spos++ = func_00177F60(wf); wf = 0; } else if (c >= 0x80) { if (latin == 0) { wf = c; } else { *spos++ = c - 0x20; } } else if (c != 0x5C) { if (latin == 0) { *spos++ = func_00178260(c); } else { *spos++ = c - 0x20; } }
else { c = *ucp++; if (c == 'n') { *spos++ = 0xFFFD; } else if (c == '+') { { s32 n; NUM *spos++ = n + 0xFD00; } continue; } else if (c == '-') { { s32 n; NUM *spos++ = n + 0xFC00; } continue; } else if L('l', 'L') { *spos++ = 0xFFFC; } else if L('c', 'C') { *spos++ = 0xFFFB; } else if L('a', 'A') { *spos++ = 0xFFFA; } else if L('x', 'X') { { s32 n; NUM *spos++ = n + 0xFA00; } continue; } else if L('y', 'Y') { { s32 n; NUM *spos++ = n + 0xF800; } continue; } else if L('h', 'H') { latin = 1; } else if L('z', 'Z') { latin = 0; }
else if (c >= '0' && c <= '9') { wf = c - '0'; c = *ucp++; if (c < '0' || c > '9') { *spos++ = wf + 0xFF00; wf = 0; continue; } *spos++ = wf * 10 + c - '0' + 0xFF00; wf = 0; } else if L('s', 'S') { *spos++ = 0xFFF9; } else if L('d', 'D') { *spos++ = 0xFFF8; } else if L('b', 'B') { *spos++ = 0xFFF7; } else if L('v', 'V') { c = *ucp++; if (c >= '0' && c <= '9') { *spos++ = c - '0' + 0xFFE0; } else { *spos++ = 0xFFE0; continue; } } else if (c == '_') { { s32 n; NUM *spos++ = n + 0xFE00; } continue; }
else if L('p', 'P') { *spos = 0xFFFF; c = *ucp++; if L('k', 'K') { code = 0x1000; c = *ucp++; } else if L('w', 'W') { { s32 n; NUM code = n + 0x2000; } } else if L('a', 'A') { { s32 n; NUM code = n + 0x3000; } } else { code = 0; } spos[1] = code; spos += 2; code = 0; continue; }
else if L('e', 'E') { c = *ucp++; if L('k', 'K') { code = 0x1000; } else if L('w', 'W') { { s32 n; NUM code = n + 0x2000; } } else if L('a', 'A') { { s32 n; NUM code = n + 0x3000; } } else { code = 0; } break; }
else if (c == '!') { latin = 1; } else if (c == 0x5C) { if (latin == 0) { *spos++ = func_00178260(0x5C); } else { *spos++ = 0x3C; } } else if (c == '|') { } else { continue; } }
c = *ucp++; }
spos[0] = 0xFFFF; spos[1] = code | 0x8000; spos = D_0064D850[D_0064D840]; D_0064D840++; D_0064D840 &= 3; return spos; }
