/* CC: ee-gcc -O2 -G0 */
/* TerminateLibrary (kernel): named after the public Sony SDK function that does the same */
void InitTLB();
void TerminateLibrary(void)
{
    InitTLB();
}
