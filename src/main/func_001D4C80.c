/* CFLAGS: -O2,p */
/* mapGetPlayerPos: a name of ours, the original name is not known */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 a; f32 x, y; } Tb; extern SubCharacter *D_003FF780; extern Tb D_00367010[]; extern u32 D_011377DC, D_011377B0; extern s32 D_011800E0; s32 RoomNameJms(void);
#define P D_003FF780
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
#define FIRST_USA
#endif
#define T D_00367010
void mapGetPlayerPos(f32 *px, f32 *py) { SubCharacter *p; s32 r; r = RoomNameJms(); p = P; switch (RoomNameJms()) {
#ifndef FIRST_USA
case 186: case 187: case 188: case 189:
#endif
default: case 0: case 90: case 91: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 117: case 118: case 119: case 142: case 143: case 144: case 164: case 170:
#ifndef VERSION_2001 /* there these rooms fall into case 14, and the rooms of Born From a Wish (from 191 on) do not exist */
case 191: case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207: case 208: case 209: case 210: case 211: case 212: *px = 0.0147700002f * p->pos.x + T[r].x; *py = T[r].y - 0.0196579993f * p->pos.z; switch (RoomNameJms()) { case 0xC0: if (p->pos.y <= -1900.0f) *px += 191.0f; break; case 0xCB: if (p->pos.y <= -1200.0f) *px += 192.0f; break; case 0xCD: if (p->pos.y >= -400.0f) *px += -189.800003f; break; } break;
case 213: *px = T[r].x; *py = T[r].y; break;
#endif
case 14: if ((D_011377DC >> 29) & 1) { *px = -87.2100677f; *py = -134.064789f; } else if (!((D_011377DC >> 27) & 1)) { *px = -78.4088364f; *py = -178.776855f; } break;
case 4: *px = 0.00141999999f * p->pos.x + T[r].x; *py = T[r].y - 0.00196000002f * p->pos.z; break;
case 3: *px = 0.00053 * p->pos.x + T[r].x; *py = T[r].y - 0.00079 * p->pos.z; break;
#ifndef FIRST_USA /* the first American release stops at room 185 */
case 190:
#endif
case 1: case 2: case 5: case 6: case 9: case 10: case 11: case 12: case 13: case 92: *px = T[r].x; *py = T[r].y; break;
case 8: if (p->pos.x > 30453.5781f && p->pos.x < 35961.0f && p->pos.z >= -60828.8477f && p->pos.z <= -59016.0f) { *px = 212.461899f; *py = 183.760712f; } else if (p->pos.x >= 40298.0f && p->pos.x <= 79561.0f && p->pos.z >= -60828.8477f && p->pos.z <= -59016.0f) { *px = -217.0f + 0.000709999993f * p->pos.x; *py = 67.0f - 0.00196000002f * p->pos.z; } else { *px = 0.00146000006f * p->pos.x + T[r].x; *py = T[r].y - 0.00196000002f * p->pos.z; } break;
case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: *px = 0.0100699998f * p->pos.x + T[r].x; *py = T[r].y - 0.00889999978f * p->pos.z; { f32 t = *px; *px = -*py; *py = t; } break;
case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 115: case 116: *px = 0.0137700001f * p->pos.x + T[r].x; *py = T[r].y - 0.0104080001f * p->pos.z; { f32 t = *px; *px = *py; *py = -t; } break;
case 114: *px = 0.0137700001f * p->pos.x + T[r].x; *py = T[r].y - 0.00998799969f * p->pos.z; { f32 t = *px; *px = *py; *py = -t; } break;
case 32: case 33: case 34: case 35: case 36: case 39: case 40: *px = 0.00870000012f * p->pos.x + T[r].x; *py = T[r].y - 0.00960000046f * p->pos.z; if (!((D_011377B0 >> 25) & 1) && ((D_011377B0 >> 26) & 1) == 1) { switch (D_011800E0) { case 7: *px += 24.9652863f; break; case 8: *px += 164.965286f; break; } } break;
case 37: case 38: *px = 0.00800999999f * p->pos.x + T[r].x; *py = T[r].y - 0.0103700003f * p->pos.z; if (!((D_011377B0 >> 25) & 1) && ((D_011377B0 >> 26) & 1) == 1) { switch (D_011800E0) { case 7: *px += 16.9652863f; break; case 8: *px += 158.965286f; break; } } break;
case 15: case 16: case 17: case 19: case 20: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: *px = 0.00870000012f * p->pos.x + T[r].x; *py = T[r].y - 0.00960000046f * p->pos.z; break;
case 7: case 18: case 21: case 31: *px = 0.00800999999f * p->pos.x + T[r].x; *py = T[r].y - 0.0103700003f * p->pos.z; break;
case 146: case 162: case 172: *px = 0.0164000001f * p->pos.x + T[r].x; *py = T[r].y - 0.0208999999f * p->pos.z; break;
#ifdef FIRST_USA /* room 153 has no scale of its own yet */
case 153:
#endif
case 154: case 159: case 160: case 161: case 163: case 168: case 169: case 173: case 174: case 175: case 177: case 178: case 179: case 180: case 181: case 184: case 185: *px = 0.0160700008f * p->pos.x + T[r].x; *py = T[r].y - 0.0207000002f * p->pos.z; break;
#ifndef FIRST_USA
case 153: *px = 0.0159699991f * p->pos.x + T[r].x; *py = T[r].y - 0.0207000002f * p->pos.z; break;
#endif
case 145: case 147: case 148: case 149: case 150: case 151: case 152: case 155: case 156: case 157: case 158: case 165: case 166: case 167: case 171: case 176: case 182: case 183: *px = 0.0164000001f * p->pos.x + T[r].x; *py = T[r].y - 0.0187500007f * p->pos.z; break;
case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: *px = 0.0147700002f * p->pos.x + T[r].x; *py = T[r].y - 0.0196579993f * p->pos.z; break;
case 59: *px = 0.0147160003f * p->pos.x + T[r].x; *py = T[r].y - 0.0195829999f * p->pos.z; break;
case 41: if (p->pos.y > -950.0f || (p->pos.z > -100000.0f && p->pos.y > -1200.0f)) { *px = 879.800049f + 0.0133959996f * p->pos.x; *py = -1988.80005f - 0.0193750001f * p->pos.z; } else if (p->pos.y > -2950.0f || (p->pos.z > -100000.0f && p->pos.y > -3200.0f)) { *px = 916.200195f + 0.0133959996f * p->pos.x; *py = -1847.70007f - 0.0193750001f * p->pos.z; } else if (p->pos.y > -4950.0f || (p->pos.z > -100000.0f && p->pos.y > -5200.0f)) { *px = 916.400146f + 0.0133959996f * p->pos.x; *py = -2086.59961f - 0.0193750001f * p->pos.z; } else { *px = 631.700317f + 0.0133959996f * p->pos.x; *py = -1956.79956f - 0.0193750001f * p->pos.z; } break;
case 42: if ((D_011377B0 >> 19) & 1) { *px = 1421.10095f + 0.0147700002f * P->pos.x; *py = 0.0196579993f * -P->pos.z - 531.000366f; } else if ((D_011377B0 >> 18) & 1) { *px = 1421.10095f + 0.0147700002f * P->pos.x; *py = 0.0196579993f * -P->pos.z - 289.900146f; } else if ((D_011377B0 >> 17) & 1) { *px = 1385.29993f + 0.0147700002f * P->pos.x; *py = 0.0196579993f * -P->pos.z - 426.999878f; } break;
case 70: if ((D_011377B0 >> 19) & 1) { *px = 240.899994f + 0.0147700002f * P->pos.x; *py = 0.0196579993f * -P->pos.z - 6029.89648f; } else if ((D_011377B0 >> 18) & 1) { *px = 238.69986f + 0.0147700002f * P->pos.x; *py = 0.0196579993f * -P->pos.z - 5789.1958f; } else if ((D_011377B0 >> 17) & 1) { *px = 203.69986f + 0.0147700002f * P->pos.x; *py = 0.0196579993f * -P->pos.z - 5931.1958f; } break;
case 72: if (p->pos.y >= 1700.0f) { *px = 0.0f; *py = -1000.0f; } else if (p->pos.y > -1000.0f || (p->pos.y < -1001.0f && p->pos.z > -99992.0f && p->pos.y >= -1000.0f)) { *px = 1267.30042f + 0.0133959996f * P->pos.x; *py = 0.0193750001f * -P->pos.z - 177.0f - 4096.0f; } else if (p->pos.y > -3000.0f || (p->pos.y < -3001.0f && p->pos.z > -100009.0f && p->pos.y >= -3000.0f)) { *px = 1303.0f + 0.0133959996f * P->pos.x; *py = 607.199524f + 0.0164550003f * -P->pos.z - 4096.0f; } else { *px = 1303.0f + 0.0133959996f * P->pos.x; *py = 366.199524f + 0.0164550003f * -P->pos.z - 4096.0f; } break;
case 71: if (p->pos.y >= 1001.0f || (p->pos.y >= 1000.0f && p->pos.z > -220067.0f)) { *px = 878.0f + 0.0133959996f * p->pos.x; *py = (-31.8999939f - 0.0193750001f * p->pos.z) - 4096.0; } else if (p->pos.y >= -1000.0f || (p->pos.z > -219978.0f && p->pos.y > -1001.0f)) { *px = 878.800049f + 0.0133959996f * p->pos.x; *py = (-211.899994f - 0.0193750001f * p->pos.z) - 4096.0; } else if (p->pos.y >= -2998.0f || (p->pos.z > -220003.0f && p->pos.y > -3000.0f)) { *px = 915.0f + 0.0133959996f * p->pos.x; *py = (-73.8999939f - 0.0193750001f * p->pos.z) - 4096.0; } else if (p->pos.y > -5000.0f || (p->pos.z > -220011.0f && p->pos.y >= -5000.0f)) { *px = 915.0f + 0.0133959996f * p->pos.x; *py = (-313.899994f - 0.0193750001f * p->pos.z) - 4096.0f; } else { *px = 630.0f + 0.0133959996f * p->pos.x; *py = (-183.899994f - 0.0193750001f * p->pos.z) - 4096.0; } break;
} }
