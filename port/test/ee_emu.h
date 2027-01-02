#ifndef EE_EMU_H
#define EE_EMU_H
#include <stdint.h>
typedef int8_t s8;
typedef uint8_t u8;
typedef int16_t s16;
typedef uint16_t u16;
typedef int32_t s32;
typedef uint32_t u32;
typedef int64_t s64;
typedef uint64_t u64;
#ifdef __cplusplus
extern "C" {
#endif

#define EMU_RAM_SIZE 0x02000000
#define EMU_RETURN 0x00000040 /* return address of the outermost call */

typedef union { u32 w[4]; u64 d[2]; u16 h[8]; u8 b[16]; } Q;
typedef struct {
    Q r[32], hi, lo;
    u32 f[32], facc, sa;
    Q vf[32], acc;
    u32 vi[32];
    int fault;      /* 1 unknown instruction, 2 bad address, 3 too long */
    u32 fault_info, fault_pc, count;
} Ee;
extern Ee ee;
extern u8 emu_ram[EMU_RAM_SIZE];
extern u8 emu_spr[0x4000];
int emu_run(u32 pc, u32 limit);
extern u32 emu_micro; /* where the program of vector unit 0 is in emu_ram (vcallms) */
/* the arithmetic on its own, on the bits of the numbers */
u32 ps2_add(u32 a, u32 b);
u32 ps2_sub(u32 a, u32 b);
u32 ps2_mul(u32 a, u32 b);
u32 ps2_div(u32 a, u32 b);
u32 ps2_sqrt(u32 a);
u32 ps2_max(u32 a, u32 b);
u32 ps2_min(u32 a, u32 b);
u32 ps2_toint(u32 a);
u32 ps2_fromint(u32 a);
int ps2_less(u32 a, u32 b);
#ifdef __cplusplus
}
#endif
#endif
