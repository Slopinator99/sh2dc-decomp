/* QueueObject_deQueue (src/Effect2/hh_packet.c, beta debug symbols, exact) */
int func_0025D140(int *a0, float *a1) {
    int r = 0;

    if (a0[2] != 0) {
        int i = a0[1];
        unsigned d;
        a0[1] = i + 1;
        *a1 = *(float *)((i << 2) + (int)a0 + 16);
        d = a0[3];
        a0[1] = (unsigned)a0[1] % d;
        a0[2] = a0[2] - 1;
        r = 1;
    }
    return r;
}
