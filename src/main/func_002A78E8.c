/* CC: ee-gcc -O2 -G0 */
/* sceGsPutDispEnv (libgraph): named after the public Sony SDK function that does the same */
typedef unsigned long u_long;
struct S { short pad[3]; short interlace; };
struct S *sceGsGetGParam(void);
#define GS(a) (*(volatile u_long *)(a))
void sceGsPutDispEnv(u_long *p)
{
    if (sceGsGetGParam()->interlace == 1) {
        GS(0x12000000) = p[0];
        GS(0x12000070) = p[2];
        GS(0x12000080) = p[3];
        GS(0x120000C0) = p[4];
    } else {
        GS(0x12000000) = p[0];
        GS(0x12000020) = p[1];
        GS(0x12000090) = p[2];
        GS(0x120000A0) = p[3];
        GS(0x120000E0) = p[4];
    }
}
