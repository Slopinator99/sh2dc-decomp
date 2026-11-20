/* spkDmatoSPR (src/Fog/spack.c, beta debug symbols, align) */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
M2C_UNK spkDmaWaittoSPR();
void spkDmatoSPR(s32 arg0, s32 arg1, s64 arg2)
{
  unsigned int new_var;
  spkDmaWaittoSPR(0);
  *((volatile s32 *) 0x1000D420) = arg0;
  *((volatile s32 *) 0x1000D480) = arg1 & 0x3FF0;
  *((volatile s32 *) 0x1000D410) = (new_var = arg2 << 0x24) >> 0x24;
  *((volatile s32 *) 0x1000D400) = 0x100;
}
