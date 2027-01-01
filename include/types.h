#ifndef TYPES_H
#define TYPES_H

/* the basic types, by size in bits */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
#ifdef __GNUC__ /* ee-gcc, for the library files */
typedef long s64;
typedef unsigned long u64;
#else
typedef long long s64;
typedef unsigned long long u64;
#endif
typedef float f32;
typedef double f64;

#endif
