/* The 2001 releases (Europe 1.10, USA 1.20) keep the asserts and debug prints of the console-clock library, which the later
   discs were built without. SCF_ASSERT(test, line, message) is nothing in the later versions. */
#ifndef SCF_2001_H
#define SCF_2001_H
#ifdef VERSION_2001
#ifdef VERSION_PAL
#define scf_assert D_PAL_001E5AD8
#define scf_file D_PAL_003B8268
#define scf_bcd_max D_PAL_003B8278
#define scf_bin_max D_PAL_003B8280
#define scf_null D_PAL_003B8290
#define scf_minutes D_PAL_003B82B0
#define scf_days D_PAL_003B82A0
#define scf_print_zone D_PAL_003B8218
#define scf_print_format D_PAL_003B8228
#define scf_print_summer D_PAL_003B8240
#define scf_print_clock D_PAL_003B8250
#else
#define scf_assert D_PAL_001E6158
#define scf_file D_PAL_003B6248
#define scf_bcd_max D_PAL_003B6258
#define scf_bin_max D_PAL_003B6260
#define scf_null D_PAL_003B6270
#define scf_minutes D_PAL_003B6290
#define scf_days D_PAL_003B6280
#define scf_print_zone D_PAL_003B61F8
#define scf_print_format D_PAL_003B6208
#define scf_print_summer D_PAL_003B6220
#define scf_print_clock D_PAL_003B6230
#endif
extern char scf_file[], scf_bcd_max[], scf_bin_max[], scf_null[], scf_minutes[], scf_days[];
extern char scf_print_zone[], scf_print_format[], scf_print_summer[], scf_print_clock[];
void scf_assert(char *, int, char *);
int func_001EA410();
#define SCF_ASSERT(test, line, message) if (!(test)) scf_assert(scf_file, line, message);
#define SCF_PRINT(what, value) func_001EA410(what, value);
#else
#define scf_days D_003CC268
#define SCF_ASSERT(test, line, message)
#define SCF_PRINT(what, value)
#endif
#endif
