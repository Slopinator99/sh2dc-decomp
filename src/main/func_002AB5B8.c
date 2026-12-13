/* CC: ee-gcc -O2 -G0 */
typedef struct { int a, b; } E;
extern E *D_01F1E1E4, *D_01F1E1EC;
void func_002AB5B8(int i)
{
    if (i < 0)
        D_01F1E1E4[i].a = 0;
    else
        D_01F1E1EC[i].a = 0;
}
