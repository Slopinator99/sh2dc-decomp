/* CC: ee-gcc -O2 -G8 */
typedef int s32; typedef long long s64;
void func_002BCEA8(s32 **pp, s64 x)
{
    s32 *p = *pp;

    *p++ = (s32)x;
    *p = (s32)(x >> 32);
    *pp = p + 1;
}
