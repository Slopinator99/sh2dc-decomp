extern unsigned char D_003FFCAC;

int func_00145B60(void) {
    int r;
    int v = D_003FFCAC;
    if (v == 3) goto yes;
    if (v == 2) goto yes;
    if (v == 1) goto yes;
    goto no;
yes:
    r = 1;
    goto end;
no:
    r = 0;
end:
    return r;
}
