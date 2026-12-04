/* CC: ee-gcc -O2 -G0 */
typedef int s32; typedef long long s64;

void func_002BCED0(s32 **pp, s32 a1, s64 x) {
    s32 *p = *pp;

    *p++ = (s32)x;
    *p = (s32)(x >> 32);
    *pp = p + 3;
    p[1] = a1;
    p[2] = 0;
}
