/* shSdCallCheck: the original name, found by its place between known functions and by its code */
int dbFlag();

int shSdCallCheck(void) {
    return !(dbFlag(1) != 0);
}
