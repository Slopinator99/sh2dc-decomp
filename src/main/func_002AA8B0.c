/* CC: ee-gcc -O2 -G0 --as296 */
/* sioPutByte: a name of ours, the original name is not known */

int sioPutByte(int c)
{
    while (*(volatile unsigned int *)0x1000F130 & 0x8000)
        ;
    *(volatile unsigned char *)0x1000F180 = c;
    return c;
}
