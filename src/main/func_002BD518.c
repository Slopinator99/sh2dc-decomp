/* CC: ee-gcc -O2 -G8 */
typedef struct { unsigned char a, b, c, d; } T;
void func_002BD440(T *);
void func_002BD518(T *p)
{
    if (p->d == 0) {
        p->d = 23;
        func_002BD440(p);
    } else
        p->d--;
}
