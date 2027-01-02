/* dbScrPrintThreAll (src/DBG/dbkernel.c, beta debug symbols, fill) */
extern void dbPrintStub();
extern void ___dbPrintThreAll(void *);

void dbScrPrintThreAll(void) {
    ___dbPrintThreAll((void *)dbPrintStub);
}
