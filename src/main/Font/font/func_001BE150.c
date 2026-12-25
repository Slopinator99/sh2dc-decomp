/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s16 w, h; } FontSize; typedef struct { s16 top, count; } FontList;
extern int D_01169048, D_0116906C; extern FontList D_011699E8; extern u16 D_01169088[400]; extern s16 D_011693A8[400], D_011696C8[400]; extern u8 D_01148FC0[];
extern FontSize D_002E45A0[2]; extern u8 *D_002E45A8[2]; void *func_00298670(void *, int, u32); void func_001BE630(void);
int func_001BE150(u16 code) { u16 c2; u16 *adr_p; u16 adr; u32 n; s32 y; u16 *f_code; s16 *f_upper; s16 *f_lower; u8 *fontdata; u8 *b; s32 fw; s32 fh; s32 num; s32 nbak; f_code = D_01169088; f_upper = D_011693A8; f_lower = D_011696C8; c2 = code + (D_01169048 << 13); nbak = 0; num = D_011699E8.top;
 while (num != -1) { if (f_code[num] == c2) { if (num == D_011699E8.top) return num;
   if (f_upper[num] != -1) f_lower[f_upper[num]] = f_lower[num];
   if (f_lower[num] != -1) f_upper[f_lower[num]] = f_upper[num];
   f_upper[num] = -1; f_lower[num] = D_011699E8.top; f_upper[D_011699E8.top] = num; D_011699E8.top = num; return num; }
  nbak = num; num = f_lower[num]; }
 num = D_011699E8.count; if (num == 400) { num = nbak; f_lower[f_upper[num]] = -1; } else D_011699E8.count = num + 1;
 f_code[num] = c2; f_upper[num] = -1; f_lower[num] = D_011699E8.top; if (D_011699E8.top != -1) f_upper[D_011699E8.top] = num; D_011699E8.top = num;
 fontdata = D_002E45A8[D_01169048]; n = 0; adr_p = (u16 *)fontdata; while ((adr = *adr_p++) != 0) { if (adr <= code) n++; }
 adr = ((u16 *)(fontdata + 0xF0))[code]; b = D_01148FC0 + (num % 25 * 20 + num / 25 * 15 * 1024) / 2 + 0x80;
 if (code < 0xE0) fw = fontdata[code + 0x10]; else fw = D_002E45A0[D_01169048].w; fh = D_002E45A0[D_01169048].h;
 for (y = 0; y < 30; y++) func_00298670(b + y * 256, 0, 10);
 if (adr == 0 || fw == 0) return num;
 { u8 *src = fontdata + adr * 4 + (n << 18);  asm {
  .set noreorder
  addu t4, src, zero
  addi t5, zero, 0x20
  xor t6, t6, t6
  xor t2, t2, t2
  xor s0, s0, s0
  srl s1, fw, 1
  addi s2, zero, 0x100
  xor t1, t1, t1
  subu s1, s2, s1
  L001BE508:
  xor t0, t0, t0
  L001BE50C:
  xor t3, t3, t3
  bnel t2, zero, L001BE5A4
  addiu t2, t2, -0x1
  jal func_001BE630
  addi s2, zero, 0x7
  add t3, t7, zero
  bne t7, s2, L001BE5A4
  nop
  jal func_001BE630
  xor t3, t3, t3
  bnez t7, L001BE5A4
  add t2, t7, zero
  jal func_001BE630
  nop
  bnez t7, L001BE5A4
  addi t2, t7, 0x7
  jal func_001BE630
  nop
  bnez t7, L001BE5A4
  addi t2, t7, 0xE
  jal func_001BE630
  nop
  jal func_001BE630
  add t2, t7, zero
  sll t7, t7, 3
  or t7, t7, t2
  bnez t7, L001BE5A4
  addi t2, t7, 0x15
  jal func_001BE630
  nop
  jal func_001BE630
  add t2, t7, zero
  sll t7, t7, 3
  jal func_001BE630
  or t2, t2, t7
  sll t7, t7, 6
  or t7, t7, t2
  addi t2, t7, 0x54
  L001BE5A4:
  andi s2, t0, 0x1
  beql s2, zero, L001BE5C0
  add s0, t3, zero
  sll t3, t3, 4
  or t3, t3, s0
  sb t3, 0x0(b)
  addiu b, b, 0x1
  L001BE5C0:
  addi t0, t0, 0x1
  bne t0, fw, L001BE50C
  andi s2, fw, 0x1
  bnel s2, zero, L001BE5D4
  sb s0, 0x0(b)
  L001BE5D4:
  addi t1, t1, 0x1
  bne t1, fh, L001BE508
  addu b, b, s1
  .set reorder
 } } D_0116906C |= 4; return num; }
