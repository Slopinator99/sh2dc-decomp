/* isNear: a name of ours, the original name is not known */
int isNear(float x, float c, float r) {
    if (x < c - r) {
        return 0;
    }
    return !(x > c + r);
}
