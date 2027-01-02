/* sdIsEnabled: a name of ours, the original name is not known */
int dbFlag();

int sdIsEnabled(void) {
    return !(dbFlag(1) != 0);
}
