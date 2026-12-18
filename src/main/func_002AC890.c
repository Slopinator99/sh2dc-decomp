/* CC: ee-gcc -O2 -G0 */
int func_002AC670(int);
void func_002AC6C8(int);
void func_002A8F40(void);
void func_002AC890(int x)
{
    int r;

    for (;;) {
        while ((r = func_002AC670(x)) != 0)
            func_002AC6C8(r);
        func_002A8F40();
    }
}
