/* Instructions that C has no words for, used by the library functions that switch interrupts off and on (ee-gcc). */
#ifndef EE_KERNEL_INLINE_H
#define EE_KERNEL_INLINE_H

/* a register of the system coprocessor: 12 is the status register, 28 the cache tag; for the memory map (TLB): 0 index, 2 and 3 entry lo, 5 page mask, 6 wired, 10 entry hi */
#define MFC0(r, n) __asm__ volatile("mfc0 %0, $" #n : "=r"(r))
#define MTC0(r, n) __asm__ volatile("mtc0 %0, $" #n : : "r"(r))
#define MTC0_ZERO(n) __asm__ volatile("mtc0 $0, $" #n)
#define SYNC() __asm__ volatile("sync.l")
#define SYNCP() __asm__ volatile("sync.p")
#define DI() __asm__ volatile("di")
#define EI() __asm__ volatile("ei")
#define TLBWI() __asm__ volatile("tlbwi")
#define TLBWR() __asm__ volatile("tlbwr")
#define TLBP() __asm__ volatile("tlbp")
#define TLBR() __asm__ volatile("tlbr")
#define STATUS_EIE 0x10000 /* status register: interrupts are on */

int DIntr(void);
int EIntr(void);

static __inline__ int eeStatusEnabled(void) {
    int status;

    MFC0(status, 12);
    return status & STATUS_EIE;
}

/* the same as MFC0, as a value */
static __inline__ unsigned eeGetEntryLo0(void) {
    unsigned r;

    MFC0(r, 2);
    return r;
}
static __inline__ unsigned eeGetEntryLo1(void) {
    unsigned r;

    MFC0(r, 3);
    return r;
}
static __inline__ unsigned eeGetPageMask(void) {
    unsigned r;

    MFC0(r, 5);
    return r;
}
static __inline__ unsigned eeGetWired(void) {
    unsigned r;

    MFC0(r, 6);
    return r;
}
static __inline__ unsigned eeGetEntryHi(void) {
    unsigned r;

    MFC0(r, 10);
    return r;
}

#endif
