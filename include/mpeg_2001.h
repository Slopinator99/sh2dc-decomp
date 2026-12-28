#ifndef MPEG_2001_H
#define MPEG_2001_H
#include "version.h"
#define MPEG_COMMA ,
/* The movie (IPU) library got its state as a parameter in v2.01; in the 2001 releases most of it is global.
   MPEG_P: that parameter, MPEG_A: passing it, MPEG_T: its type (with _: followed by more); MPG(f): a field or global;
   MPEG_H: the handle of the movie, which holds the part of the state that is no global. */
#ifndef VERSION_2001
#define MPEG_P MPEG_CTX *c
#define MPEG_P_ MPEG_CTX *c,
#define MPEG_A c
#define MPEG_A_ c,
#define MPEG_T MPEG_CTX *
#define MPEG_T_ MPEG_CTX *,
#define MPEG_LOCAL
#define MPEG_H c->x858
#define MPG(f) c->f
#else
#define MPEG_P void
#define MPEG_P_
#define MPEG_A
#define MPEG_A_
#define MPEG_T void
#define MPEG_T_
#define MPEG_LOCAL MPEG_CTX *c = *(MPEG_CTX **)((char *)mpeg_cur + 0x40);
#define MPEG_H mpeg_cur
#define MPG(f) mpeg_##f
#ifndef MPEG_PIC
#define MPEG_PIC int
#endif
#ifndef MPEG_HANDLE
#define MPEG_HANDLE int
#endif
#define MPEG_DATA __attribute__((section(".data")))
/* addresses of these globals in the two releases */
#if defined(VERSION_PAL) && !defined(VERSION_JP)
#define mpeg_tab D_PAL_00365BE0
#define mpeg_tags D_PAL_01174BC0
#define mpeg_copy D_PAL_00365E44
#define mpeg_copy_id D_PAL_00365E48
#define mpeg_copy_orig D_PAL_00365E4C
#define mpeg_copy_1 D_PAL_00365E50
#define mpeg_copy_2 D_PAL_00365E54
#define mpeg_copy_3 D_PAL_00365E58
#define mpeg_w D_PAL_00365D4C
#define mpeg_h D_PAL_00365D50
#define mpeg_cw D_PAL_00365D54
#define mpeg_ch D_PAL_00365D58
#define mpeg_spr D_PAL_00365BF0
#define mpeg_pic0 D_PAL_00365E90
#define mpeg_pic1 D_PAL_00365EF8
#define mpeg_pic2 D_PAL_00365F60
#define mpeg_pic3 D_PAL_00365FC8
#define mpeg_pic4 D_PAL_00366030
#define mpeg_pic5 D_PAL_00366098
#define mpeg_pic6 D_PAL_00366100
#define mpeg_pic7 D_PAL_00366168
#define mpeg_pic8 D_PAL_003661D0
#define mpeg_ascan D_PAL_003664F8
#define mpeg_aspect D_PAL_00365D70
#define mpeg_bit D_PAL_00366500
#define mpeg_buf D_PAL_00365C00
#define mpeg_bufs D_PAL_00366238
#define mpeg_chain D_PAL_00365BF4
#define mpeg_chroma420 D_PAL_00365E04
#define mpeg_colour D_PAL_00365DA0
#define mpeg_colour_p D_PAL_00365DA4
#define mpeg_colour_t D_PAL_00365DA8
#define mpeg_comp D_PAL_00365E0C
#define mpeg_comp_b D_PAL_00365E1C
#define mpeg_comp_f D_PAL_00365E14
#define mpeg_comp_p D_PAL_00365E20
#define mpeg_comp_s D_PAL_00365E18
#define mpeg_comp_v D_PAL_00365E10
#define mpeg_constrained D_PAL_00365D80
#define mpeg_cur D_PAL_00365BFC
#define mpeg_dc_prec D_PAL_00365DE8
#define mpeg_delay D_PAL_00365DC0
#define mpeg_dma_err D_PAL_00365B28
#define mpeg_ext_d D_PAL_00365D98
#define mpeg_ext_n D_PAL_00365D94
#define mpeg_in_addr D_PAL_01174984
#define mpeg_in_left D_PAL_01174980
#define mpeg_in_no D_PAL_00365B30
#define mpeg_in_parts D_PAL_01174988
#define mpeg_ivlc D_PAL_00365DFC
#define mpeg_last D_PAL_00365AE0
#define mpeg_low D_PAL_00365D90
#define mpeg_out_addr D_PAL_01174994
#define mpeg_out_left D_PAL_01174990
#define mpeg_out_no D_PAL_0117498C
#define mpeg_profile D_PAL_00365D84
#define mpeg_qscale D_PAL_003664F4
#define mpeg_rate D_PAL_00365D74
#define mpeg_size D_PAL_00365D40
#define mpeg_table D_PAL_00365AB0
#define mpeg_tc_drop D_PAL_00365E5C
#define mpeg_tc_hour D_PAL_00365E60
#define mpeg_tc_min D_PAL_00365E64
#define mpeg_tc_pic D_PAL_00365E6C
#define mpeg_tc_sec D_PAL_00365E68
#define mpeg_temporal D_PAL_00365DB8
#define mpeg_video_fmt D_PAL_00365D9C
#define mpeg_wrap D_PAL_00365ADC
#define mpeg_x118 D_PAL_00365D44
#define mpeg_x11C D_PAL_00365D48
#define mpeg_x120 D_PAL_00365D5C
#define mpeg_x124 D_PAL_00365D60
#define mpeg_x128 D_PAL_00365D64
#define mpeg_x12C D_PAL_00365D68
#define mpeg_x130 D_PAL_00365D6C
#define mpeg_x134 D_PAL_00365D78
#define mpeg_x138 D_PAL_00365D7C
#define mpeg_x13C D_PAL_00365D88
#define mpeg_x140 D_PAL_00365D8C
#define mpeg_x144 D_PAL_00365DAC
#define mpeg_x148 D_PAL_00365DB0
#define mpeg_x14C D_PAL_00365DB4
#define mpeg_x150 D_PAL_00365DBC
#define mpeg_x154 D_PAL_00365DC4
#define mpeg_x158 D_PAL_00365DC8
#define mpeg_x15C D_PAL_00365DCC
#define mpeg_x160 D_PAL_00365DD0
#define mpeg_x164 D_PAL_00365DD8
#define mpeg_x174 D_PAL_00365DEC
#define mpeg_x178 D_PAL_00365DF0
#define mpeg_x17C D_PAL_00365DF4
#define mpeg_x180 D_PAL_00365DF8
#define mpeg_x184 D_PAL_00365E00
#define mpeg_x188 D_PAL_00365E08
#define mpeg_x18C D_PAL_00365E28
#define mpeg_x198 D_PAL_00365E38
#define mpeg_x1A4 D_PAL_00365E70
#define mpeg_x1A8 D_PAL_00365E74
#define mpeg_x1AC D_PAL_00365E78
#define mpeg_x1B0 D_PAL_00365E7C
#define mpeg_x1B4 D_PAL_00365E80
#define mpeg_x1B8 D_PAL_00365C40
#define mpeg_x1BC D_PAL_00365C44
#define mpeg_x1C0 D_PAL_00365E84
#define mpeg_x1C4 D_PAL_00365C48
#define mpeg_x1C8 D_PAL_00365C4C
#define mpeg_x1CC D_PAL_00365C50
#define mpeg_x1D0 D_PAL_00365E88
#define mpeg_x1D4 D_PAL_00365C54
#define mpeg_x1D8 D_PAL_00365C58
#define mpeg_x1DC D_PAL_00365C5C
#define mpeg_x1E0 D_PAL_00365E8C
#define mpeg_x1E4 D_PAL_00365C60
#define mpeg_x818 D_PAL_00365C64
#define mpeg_x81C D_PAL_00365BF8
#define mpeg_x820 D_PAL_003664C0
#define mpeg_x828 D_PAL_003664C8
#define mpeg_x830 D_PAL_003664D0
#define mpeg_x838 D_PAL_003664D8
#define mpeg_x83C D_PAL_003664DC
#define mpeg_x840 D_PAL_003664E0
#define mpeg_x844 D_PAL_003664E4
#define mpeg_x848 D_PAL_003664F0
#define mpeg_x84C D_PAL_00365AA0
#define mpeg_x850 D_PAL_00365AA4
#define mpeg_x854 D_PAL_00365AA8
#else
#define mpeg_tab D_PAL_00363CA0
#define mpeg_tags D_PAL_0116DEC0
#define mpeg_copy D_PAL_00363F04
#define mpeg_copy_id D_PAL_00363F08
#define mpeg_copy_orig D_PAL_00363F0C
#define mpeg_copy_1 D_PAL_00363F10
#define mpeg_copy_2 D_PAL_00363F14
#define mpeg_copy_3 D_PAL_00363F18
#define mpeg_w D_PAL_00363E0C
#define mpeg_h D_PAL_00363E10
#define mpeg_cw D_PAL_00363E14
#define mpeg_ch D_PAL_00363E18
#define mpeg_spr D_PAL_00363CB0
#define mpeg_pic0 D_PAL_00363F50
#define mpeg_pic1 D_PAL_00363FB8
#define mpeg_pic2 D_PAL_00364020
#define mpeg_pic3 D_PAL_00364088
#define mpeg_pic4 D_PAL_003640F0
#define mpeg_pic5 D_PAL_00364158
#define mpeg_pic6 D_PAL_003641C0
#define mpeg_pic7 D_PAL_00364228
#define mpeg_pic8 D_PAL_00364290
#define mpeg_ascan D_PAL_003645B8
#define mpeg_aspect D_PAL_00363E30
#define mpeg_bit D_PAL_003645C0
#define mpeg_buf D_PAL_00363CC0
#define mpeg_bufs D_PAL_003642F8
#define mpeg_chain D_PAL_00363CB4
#define mpeg_chroma420 D_PAL_00363EC4
#define mpeg_colour D_PAL_00363E60
#define mpeg_colour_p D_PAL_00363E64
#define mpeg_colour_t D_PAL_00363E68
#define mpeg_comp D_PAL_00363ECC
#define mpeg_comp_b D_PAL_00363EDC
#define mpeg_comp_f D_PAL_00363ED4
#define mpeg_comp_p D_PAL_00363EE0
#define mpeg_comp_s D_PAL_00363ED8
#define mpeg_comp_v D_PAL_00363ED0
#define mpeg_constrained D_PAL_00363E40
#define mpeg_cur D_PAL_00363CBC
#define mpeg_dc_prec D_PAL_00363EA8
#define mpeg_delay D_PAL_00363E80
#define mpeg_dma_err D_PAL_00363BE8
#define mpeg_ext_d D_PAL_00363E58
#define mpeg_ext_n D_PAL_00363E54
#define mpeg_in_addr D_PAL_0116DC84
#define mpeg_in_left D_PAL_0116DC80
#define mpeg_in_no D_PAL_00363BF0
#define mpeg_in_parts D_PAL_0116DC88
#define mpeg_ivlc D_PAL_00363EBC
#define mpeg_last D_PAL_00363BA0
#define mpeg_low D_PAL_00363E50
#define mpeg_out_addr D_PAL_0116DC94
#define mpeg_out_left D_PAL_0116DC90
#define mpeg_out_no D_PAL_0116DC8C
#define mpeg_profile D_PAL_00363E44
#define mpeg_qscale D_PAL_003645B4
#define mpeg_rate D_PAL_00363E34
#define mpeg_size D_PAL_00363E00
#define mpeg_table D_PAL_00363B70
#define mpeg_tc_drop D_PAL_00363F1C
#define mpeg_tc_hour D_PAL_00363F20
#define mpeg_tc_min D_PAL_00363F24
#define mpeg_tc_pic D_PAL_00363F2C
#define mpeg_tc_sec D_PAL_00363F28
#define mpeg_temporal D_PAL_00363E78
#define mpeg_video_fmt D_PAL_00363E5C
#define mpeg_wrap D_PAL_00363B9C
#define mpeg_x118 D_PAL_00363E04
#define mpeg_x11C D_PAL_00363E08
#define mpeg_x120 D_PAL_00363E1C
#define mpeg_x124 D_PAL_00363E20
#define mpeg_x128 D_PAL_00363E24
#define mpeg_x12C D_PAL_00363E28
#define mpeg_x130 D_PAL_00363E2C
#define mpeg_x134 D_PAL_00363E38
#define mpeg_x138 D_PAL_00363E3C
#define mpeg_x13C D_PAL_00363E48
#define mpeg_x140 D_PAL_00363E4C
#define mpeg_x144 D_PAL_00363E6C
#define mpeg_x148 D_PAL_00363E70
#define mpeg_x14C D_PAL_00363E74
#define mpeg_x150 D_PAL_00363E7C
#define mpeg_x154 D_PAL_00363E84
#define mpeg_x158 D_PAL_00363E88
#define mpeg_x15C D_PAL_00363E8C
#define mpeg_x160 D_PAL_00363E90
#define mpeg_x164 D_PAL_00363E98
#define mpeg_x174 D_PAL_00363EAC
#define mpeg_x178 D_PAL_00363EB0
#define mpeg_x17C D_PAL_00363EB4
#define mpeg_x180 D_PAL_00363EB8
#define mpeg_x184 D_PAL_00363EC0
#define mpeg_x188 D_PAL_00363EC8
#define mpeg_x18C D_PAL_00363EE8
#define mpeg_x198 D_PAL_00363EF8
#define mpeg_x1A4 D_PAL_00363F30
#define mpeg_x1A8 D_PAL_00363F34
#define mpeg_x1AC D_PAL_00363F38
#define mpeg_x1B0 D_PAL_00363F3C
#define mpeg_x1B4 D_PAL_00363F40
#define mpeg_x1B8 D_PAL_00363D00
#define mpeg_x1BC D_PAL_00363D04
#define mpeg_x1C0 D_PAL_00363F44
#define mpeg_x1C4 D_PAL_00363D08
#define mpeg_x1C8 D_PAL_00363D0C
#define mpeg_x1CC D_PAL_00363D10
#define mpeg_x1D0 D_PAL_00363F48
#define mpeg_x1D4 D_PAL_00363D14
#define mpeg_x1D8 D_PAL_00363D18
#define mpeg_x1DC D_PAL_00363D1C
#define mpeg_x1E0 D_PAL_00363F4C
#define mpeg_x1E4 D_PAL_00363D20
/* the compiler picks registers by the names of these three: an address alone gives others in func_002B69F8 */
#define mpeg_x818 mpeg_x818_PAL_00363D24
#define mpeg_x81C D_PAL_00363CB8
#define mpeg_x820 D_PAL_00364580
#define mpeg_x828 D_PAL_00364588
#define mpeg_x830 D_PAL_00364590
#define mpeg_x838 mpeg_x838_PAL_00364598
#define mpeg_x83C mpeg_x83C_PAL_0036459C
#define mpeg_x840 D_PAL_003645A0
#define mpeg_x844 D_PAL_003645A4
#define mpeg_x848 D_PAL_003645B0
#define mpeg_x84C D_PAL_00363B60
#define mpeg_x850 D_PAL_00363B64
#define mpeg_x854 D_PAL_00363B68
#endif
unsigned int func_002B6AE8(int);
extern MPEG_HANDLE mpeg_cur MPEG_DATA;
extern int mpeg_x11C MPEG_DATA;
extern int mpeg_x12C MPEG_DATA;
extern int mpeg_x130 MPEG_DATA;
extern int mpeg_x150 MPEG_DATA;
extern int mpeg_x158 MPEG_DATA;
extern int mpeg_x15C MPEG_DATA;
extern int mpeg_x160 MPEG_DATA;
extern int mpeg_x174 MPEG_DATA;
extern int mpeg_x178 MPEG_DATA;
extern int mpeg_x17C MPEG_DATA;
extern int mpeg_x180 MPEG_DATA;
extern int mpeg_x184 MPEG_DATA;
extern int mpeg_x188 MPEG_DATA;
extern int mpeg_x18C[3] MPEG_DATA;
#define mpeg_x190 mpeg_x18C[1]
#define mpeg_x194 mpeg_x18C[2]
extern int mpeg_x198[3] MPEG_DATA;
#define mpeg_x19C mpeg_x198[1]
#define mpeg_x1A0 mpeg_x198[2]
extern int mpeg_x1B0 MPEG_DATA;
extern MPEG_PIC mpeg_x1B8 MPEG_DATA;
extern MPEG_PIC mpeg_x1BC MPEG_DATA;
extern MPEG_PIC mpeg_x1C0 MPEG_DATA;
extern MPEG_PIC mpeg_x1C4 MPEG_DATA;
extern MPEG_PIC mpeg_x1C8 MPEG_DATA;
extern MPEG_PIC mpeg_x1CC MPEG_DATA;
extern MPEG_PIC mpeg_x1D0 MPEG_DATA;
extern MPEG_PIC mpeg_x1D4 MPEG_DATA;
extern MPEG_PIC mpeg_x1D8 MPEG_DATA;
extern MPEG_PIC mpeg_x1DC MPEG_DATA;
extern MPEG_PIC mpeg_x1E0 MPEG_DATA;
extern MPEG_PIC mpeg_x1E4 MPEG_DATA;
extern int mpeg_x818 MPEG_DATA;
extern int mpeg_x81C MPEG_DATA;
extern long mpeg_x828 MPEG_DATA;
extern long mpeg_x830 MPEG_DATA;
extern int mpeg_x838 MPEG_DATA;
extern int mpeg_x83C MPEG_DATA;
extern int mpeg_x84C MPEG_DATA;
extern int mpeg_x850 MPEG_DATA;
extern int mpeg_x854 MPEG_DATA;
extern int mpeg_x118 MPEG_DATA;
extern int mpeg_x120 MPEG_DATA;
extern int mpeg_x124 MPEG_DATA;
extern int mpeg_x128 MPEG_DATA;
extern int mpeg_x134 MPEG_DATA;
extern int mpeg_x138 MPEG_DATA;
extern int mpeg_x13C MPEG_DATA;
extern int mpeg_x140 MPEG_DATA;
extern int mpeg_x148 MPEG_DATA;
extern int mpeg_x14C MPEG_DATA;
extern int mpeg_x154 MPEG_DATA;
extern int mpeg_x1A4 MPEG_DATA;
extern int mpeg_x1A8 MPEG_DATA;
extern int mpeg_x1B4 MPEG_DATA;
extern int mpeg_x820 MPEG_DATA;
extern int mpeg_x840 MPEG_DATA;
extern int mpeg_x844 MPEG_DATA;
extern int mpeg_x848 MPEG_DATA;
/* stored but never read by the 2001 releases: temporal reference, delay, and the extra bit after the coefficients */
extern int mpeg_temporal MPEG_DATA, mpeg_delay MPEG_DATA, mpeg_bit MPEG_DATA, mpeg_aspect MPEG_DATA, mpeg_rate MPEG_DATA,
    mpeg_constrained MPEG_DATA, mpeg_profile MPEG_DATA, mpeg_ext_n MPEG_DATA, mpeg_ext_d MPEG_DATA, mpeg_low MPEG_DATA;
/* values of the stream that the 2001 releases also keep */
extern int mpeg_x164[2][2] MPEG_DATA;
#define mpeg_x168 mpeg_x164[0][1]
#define mpeg_x16C mpeg_x164[1][0]
#define mpeg_x170 mpeg_x164[1][1]
extern int mpeg_x144 MPEG_DATA;
extern int mpeg_x1AC MPEG_DATA;
extern int mpeg_dc_prec MPEG_DATA;
extern int mpeg_qscale MPEG_DATA;
extern int mpeg_ivlc MPEG_DATA;
extern int mpeg_ascan MPEG_DATA;
extern int mpeg_chroma420 MPEG_DATA;
extern int mpeg_comp MPEG_DATA;
extern int mpeg_comp_v MPEG_DATA;
extern int mpeg_comp_f MPEG_DATA;
extern int mpeg_comp_s MPEG_DATA;
extern int mpeg_comp_b MPEG_DATA;
extern int mpeg_comp_p MPEG_DATA;
extern int mpeg_wrap MPEG_DATA;
extern int mpeg_last MPEG_DATA;
extern int mpeg_tc_drop MPEG_DATA;
extern int mpeg_tc_hour MPEG_DATA;
extern int mpeg_tc_min MPEG_DATA;
extern int mpeg_tc_sec MPEG_DATA;
extern int mpeg_tc_pic MPEG_DATA;
extern int mpeg_buf MPEG_DATA;
extern int mpeg_size MPEG_DATA;
extern int mpeg_video_fmt MPEG_DATA;
extern int mpeg_colour MPEG_DATA;
extern int mpeg_colour_p MPEG_DATA;
extern int mpeg_colour_t MPEG_DATA;
extern void (*mpeg_table[])(void) MPEG_DATA;
/* the transfers to the IPU and from the scratchpad, in blocks */
extern int mpeg_dma_err MPEG_DATA, mpeg_in_left MPEG_DATA, mpeg_in_parts MPEG_DATA, mpeg_out_no MPEG_DATA;
extern volatile int mpeg_in_no MPEG_DATA;
extern unsigned int mpeg_in_addr MPEG_DATA, mpeg_out_left MPEG_DATA, mpeg_out_addr MPEG_DATA, mpeg_chain MPEG_DATA;
/* the transfers to the IPU and from the scratchpad, in blocks */
extern int mpeg_dma_err MPEG_DATA, mpeg_in_left MPEG_DATA, mpeg_in_parts MPEG_DATA, mpeg_out_no MPEG_DATA;
extern volatile int mpeg_in_no MPEG_DATA;
extern unsigned int mpeg_in_addr MPEG_DATA, mpeg_out_left MPEG_DATA, mpeg_out_addr MPEG_DATA, mpeg_chain MPEG_DATA;
extern int mpeg_copy MPEG_DATA, mpeg_copy_id MPEG_DATA, mpeg_copy_orig MPEG_DATA, mpeg_copy_1 MPEG_DATA, mpeg_copy_2 MPEG_DATA,
    mpeg_copy_3 MPEG_DATA;
extern int mpeg_w MPEG_DATA, mpeg_h MPEG_DATA, mpeg_cw MPEG_DATA, mpeg_ch MPEG_DATA;
extern unsigned int mpeg_spr MPEG_DATA;
extern unsigned long mpeg_tags[] MPEG_DATA;
/* the nine pictures, which are part of the parameter in v2.01 */
typedef struct { int p[26]; } MpegPic;
extern MpegPic mpeg_pic0 MPEG_DATA;
extern MpegPic mpeg_pic1 MPEG_DATA;
extern MpegPic mpeg_pic2 MPEG_DATA;
extern MpegPic mpeg_pic3 MPEG_DATA;
extern MpegPic mpeg_pic4 MPEG_DATA;
extern MpegPic mpeg_pic5 MPEG_DATA;
extern MpegPic mpeg_pic6 MPEG_DATA;
extern MpegPic mpeg_pic7 MPEG_DATA;
extern MpegPic mpeg_pic8 MPEG_DATA;
#ifdef MPEG_B
typedef struct { MPEG_B b[2]; int x810, x814; } MpegBufs;
extern MpegBufs mpeg_bufs MPEG_DATA;
#define mpeg_b mpeg_bufs.b
#define mpeg_x590 mpeg_bufs.b
#define mpeg_x810 mpeg_bufs.x810
#define mpeg_x814 mpeg_bufs.x814
#endif
#endif
#endif
