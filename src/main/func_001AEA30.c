/* shadowAddPacketCountB: a name of ours, the original name is not known */
typedef struct H8 {
    short s[8];
} H8;

extern int D_01136868;

void shadowAddPacketCountB(int a0, char *a1) {
    H8 t = **(H8 **)(a1 + 0x40);

    D_01136868 += a0;
}
