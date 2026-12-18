/* CC: ee-gcc -O2 -G0 */
typedef struct { int a, b; } E;
extern E *D_01F1E1E4, *D_01F1E1EC;
void func_002AB588(int i, int a, int b)
{
    if (i < 0) {
        D_01F1E1E4[i].a = a;
        D_01F1E1E4[i].b = b;
    } else {
        D_01F1E1EC[i].a = a;
        D_01F1E1EC[i].b = b;
    }
}
