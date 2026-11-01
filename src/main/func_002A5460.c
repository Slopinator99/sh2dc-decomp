/* CC: ee-gcc -O2 -G0 */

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
M2C_UNK func_002A9030(s32);
M2C_UNK func_002A9040(s32);
M2C_UNK func_002AB5B8(M2C_UNK);
M2C_UNK func_002B1AE0();
M2C_UNK func_002B1B28();
extern s32 D_003AEE14;
extern s32 D_003AEE20;
extern s32 D_003AEE28;
extern s32 D_003AEE2C;
extern s32 D_003AEE54;
void func_002A5460(void)
{
  if (D_003AEE14 != 0)
  {
 do { D_003AEE54 = -1; } while (0);
    func_002A9040(D_003AEE20);
  }
  func_002A9030(D_003AEE28);
  func_002A9030(D_003AEE2C);
  func_002A9030(D_003AEE20);
  func_002B1AE0();
  func_002AB5B8(0x80000012);
  func_002B1B28();
}
