/* Instructions that C has no words for, used by the library functions that switch interrupts off and on (ee-gcc). */
#ifndef EE_KERNEL_INLINE_H
#define EE_KERNEL_INLINE_H

/* a register of the system coprocessor: 12 is the status register, 28 the cache tag */
#define MFC0(r, n) __asm__ volatile("mfc0 %0, $" #n : "=r"(r))
#define SYNC() __asm__ volatile("sync.l")
#define SYNCP() __asm__ volatile("sync.p")
#define DI() __asm__ volatile("di")
#define EI() __asm__ volatile("ei")
#define STATUS_EIE 0x10000 /* status register: interrupts are on */

int DIntr(void);
int EIntr(void);

static __inline__ int eeStatusEnabled(void) {
    int status;

    MFC0(status, 12);
    return status & STATUS_EIE;
}

#endif
