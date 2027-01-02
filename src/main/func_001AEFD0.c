/* isInRange: a name of ours, the original name is not known */
int isInRange(float x, float lo, float hi) {
    if (x < lo) {
        return 0;
    }
    return !(x > hi);
}
