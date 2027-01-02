/* clusterHideGroupD: a name of ours, the original name is not known */
#include "version.h"
void clusterHideGroupD(char *a0) {
    *(int *)(a0 + 0x2664) = 1;
    *(int *)(a0 + 0x2574) = 1;
    *(int *)(a0 + 0x2484) = 1;
    *(int *)(a0 + 0x2394) = 1;
    *(int *)(a0 + 0x22A4) = 1;
    *(int *)(a0 + 0x21B4) = 1;
    *(int *)(a0 + 0x20C4) = 1;
    *(int *)(a0 + 0x1FD4) = 1;
    *(int *)(a0 + 0x1EE4) = 1;
    *(int *)(a0 + 0x1DF4) = 1;
    *(int *)(a0 + 0x1D04) = 1;
    *(int *)(a0 + 0x1C14) = 1;
    *(int *)(a0 + 0x1B24) = 1;
    *(int *)(a0 + 0x1A34) = 1;
    *(int *)(a0 + 0x1944) = 1;
    *(int *)(a0 + 0x1854) = 1;
    *(int *)(a0 + 0x1764) = 1;
    *(int *)(a0 + 0x1674) = 1;
    *(int *)(a0 + 0x1584) = 1;
    *(int *)(a0 + 0x1494) = 1;
    *(int *)(a0 + 0x13A4) = 1;
    *(int *)(a0 + 0x12B4) = 1;
    *(int *)(a0 + 0x11C4) = 1;
    *(int *)(a0 + 0x10D4) = 1;
    *(int *)(a0 + 0xFE4) = 1;
    *(int *)(a0 + 0xEF4) = 1;
    *(int *)(a0 + 0xE04) = 1;
    *(int *)(a0 + 0xD14) = 1;
    *(int *)(a0 + 0xC24) = 1;
    *(int *)(a0 + 0xB34) = 1;
    *(int *)(a0 + 0xA44) = 1;
    *(int *)(a0 + 0x954) = 1;
    *(int *)(a0 + 0x864) = 1;
    *(int *)(a0 + 0x594) = 1;
    *(int *)(a0 + 0x4A4) = 1;
    *(int *)(a0 + 0x3B4) = 1;
    *(int *)(a0 + 0x2C4) = 1;
    *(int *)(a0 + 0x1D4) = 1;
    *(int *)(a0 + 0xE4) = 1;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    *(int *)(a0 + 0x774) = 0;
#endif
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    *(int *)(a0 + 0x684) = 0;
#endif
}
