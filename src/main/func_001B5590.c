/* CFLAGS: -O2,p */
/* evIsSameItemGroup: a name of ours, the original name is not known */
#include "version.h"
int evIsSameItemGroup(int item, int target)
{
    switch (item) {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        switch (target) {
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
            return 0;
        }
        break;
    case 18:
    case 19:
    case 20:
    case 21:
        switch (target) {
        case 18:
        case 19:
        case 20:
        case 21:
            return 0;
        }
        break;
    case 22:
    case 24:
    case 25:
    case 26:
        switch (target) {
        case 22:
        case 24:
        case 25:
        case 26:
            return 0;
        }
        /* fallthrough (missing break in the original) */
    case 28:
    case 29:
        switch (target) {
        case 28:
        case 29:
            return 0;
        }
        break;
    case 31:
    case 32:
        switch (target) {
        case 31:
        case 32:
            return 0;
        }
        break;
    case 34:
    case 35:
    case 36:
        switch (target) {
        case 34:
        case 35:
        case 36:
            return 0;
        }
        /* fallthrough (missing break in the original) */
    case 39:
    case 40:
    case 41:
    case 42:
        switch (target) {
        case 39:
        case 40:
        case 41:
        case 42:
            return 0;
        }
        break;
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
        switch (target) {
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
            return 0;
        }
        break;
#ifndef VERSION_2001
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
        switch (target) {
        case 53:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
            return 0;
        }
        break;
#endif
    }
    return 1;
}
