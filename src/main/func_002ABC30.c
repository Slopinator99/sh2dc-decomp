/* CC: ee-gcc -O2 -G8 */
typedef struct { int pad[7]; char *arr; int n; } T;
int func_002ABC00(void);
void *func_002ABC30(T *p, int i)
{
    if (i < 0 || i >= p->n)
        return (void *)func_002ABC00();
    return p->arr + (i << 6);
}
