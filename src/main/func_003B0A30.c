/* CC: ee-gcc -O2 -G0 */
/* alarmTimerDistance: a name of ours, the original name is not known */
int alarmTimerDistance(int a, int b) {
    if (b < a) return b | 0x10000;
    return b;
}
