/* CC: ee-gcc -O2 -G8 */
/* sifRpcGetPacketByIndex: a name of ours, the original name is not known */
typedef struct { int pad[7]; char *arr; int n; } T;
int sifRpcGetNextPacket(void);
void *sifRpcGetPacketByIndex(T *p, int i)
{
    if (i < 0 || i >= p->n)
        return (void *)sifRpcGetNextPacket();
    return p->arr + (i << 6);
}
