/* CFLAGS: -O2,p */
/* dbSwitchGetHelp: a name of ours, the original name is not known */
/* Name string for an id (placed by address after the en_* range, called from func_0021DBB8) */

char *dbSwitchGetHelp(int id) {
    char *s;

    s = 0;
    switch (id) {
    case 0x0:
        s = "display this help";
        break;
    case 0x1:
        s = "enable pad port for debug";
        break;
    case 0x2:
        s = "display switch indicator not-only port 1";
        break;
    case 0x3:
        s = "display all switch pages";
        break;
    case 0x4:
        s = "display RTC";
        break;
    case 0x5:
        s = "display File Server status";
        break;
    case 0x6:
        s = "display Load and Init command Server status";
        break;
    case 0x7:
        s = "verbose at command server status";
        break;
    case 0x8:
        s = "display default language by ps2 system configuration";
        break;
    case 0x13:
        s = "diaplay special characters(0x20-0x9F)";
        break;
    case 0x9:
        s = "display allinfo at pad(0,0)";
        break;
    case 0xA:
        s = "display pad step at pad(0,0).";
        break;
    case 0xB:
        s = "display paddata at pad(0,0).";
        break;
    case 0xC:
        s = "display keydata at pad(0,0).";
        break;
    case 0xD:
        s = "display allinfo at pad(1,0).";
        break;
    case 0xE:
        s = "display pad step at pad(1,0).";
        break;
    case 0xF:
        s = "display paddata at pad(1,0).";
        break;
    case 0x10:
        s = "display keydata at pad(1,0).";
        break;
    case 0x11:
        s = "semaphore param.";
        break;
    case 0x12:
        s = "thread param.";
        break;
    case 0x1F:
        s = "debug menu from soft reset.";
        break;
    }
    return s;
}
