/* CC: ee-gcc -O2 -G0 --as296 */
/* _SyncDCache (kernel): named after the public Sony SDK function that does the same */
#include "ee_kernel_inline.h"

void _SyncDCache(unsigned start, unsigned end) {
    int i;
    unsigned tag, line;

    for (i = 0; i < 0x1000; i += 0x40) {
        __asm__ volatile("sync.l\n\tcache 0x10, 0(%0)\n\tsync.l" : : "r"(i));
        __asm__ volatile("mfc0 %0, $28" : "=r"(tag));
        line = (tag & 0xFFFFF000) + i;
        if (line >= start && line <= end) __asm__ volatile("sync.l\n\tcache 0x14, 0(%0)\n\tsync.l" : : "r"(i));
        __asm__ volatile("sync.l\n\tcache 0x10, 1(%0)\n\tsync.l" : : "r"(i));
        __asm__ volatile("mfc0 %0, $28" : "=r"(tag));
        line = (tag & 0xFFFFF000) + i;
        if (line >= start && line <= end) __asm__ volatile("sync.l\n\tcache 0x14, 1(%0)\n\tsync.l" : : "r"(i));
        __asm__ volatile("sync.l");
    }
}
