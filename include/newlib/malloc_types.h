/* What mallinfo gives back (the names of newlib). */
#ifndef NEWLIB_MALLOC_TYPES_H
#define NEWLIB_MALLOC_TYPES_H

struct mallinfo {
    int arena, ordblks, smblks, hblks, hblkhd, usmblks, fsmblks, uordblks, fordblks, keepcost;
};

#endif
