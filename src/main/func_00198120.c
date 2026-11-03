/* sd_3d_call (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
int Sd3dPrePlay(int);

int sd_3d_call(int a0) {
    if (0x9C40 <= a0 && a0 < 0x9D5A) {
        return Sd3dPrePlay(a0);
    }
    return -1;
}
