/* CC: ee-gcc -O2 -G0 */
/* iSyncDCache (kernel): named after the public Sony SDK function that does the same */
void _SyncDCache(unsigned int, unsigned int);

void iSyncDCache(unsigned int a0, unsigned int a1) {
    _SyncDCache(a0 & 0xFFFFFFC0, a1 & 0xFFFFFFC0);
}
