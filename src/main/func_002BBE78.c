/* CC: ee-gcc -O2 -G0 */
typedef struct { int a, n, size; unsigned char data[6]; } Q;
typedef struct { int a; Q *q; int b, c; int open; int d, e; } S;
extern S D_01F23E90[][4];
unsigned char *func_002BB778(int, int);
int func_002BB160(int, int);
int func_002BBE78(int port, int slot, unsigned char *data)
{
    Q *q;
    int i;

    if (func_002BB778(port, slot)[0x72] != 1)
        return 0;
    q = D_01F23E90[port][slot].q;
    for (i = 0; i < 6; i++)
        q->data[i] = data[i];
    q->n = 1;
    q->size = 6;
    if (func_002BB160(port, slot) != 1)
        return 0;
    return 1;
}
