typedef void (*F)(void *, int, int, int);
void func_00106590(void *, int, int, int);
void func_00106D80(void *, int, int, int);
void func_00107390(void *, int, int, int);
void func_0011E330(void *, int, int, int);
void func_00121450(void *, int, int, int);
void func_001EB5A0(void *, int, int, int);
void func_001F0A50(void *, int, int, int);
void func_00207160(void *, int, int, int);
void func_00207680(void *, int, int, int);
void func_00207C20(void *, int, int, int);
void func_002223C0(void *, int, int, int);
void func_00123EB0(char *a0, int a1, int a2, int a3) {
    switch (*(short *)(a0 + 0x10)) {
    case 0x200:
        func_00121450(a0, a2, a3, a1);
        break;
    case 0x201:
        func_00106D80(a0, a2, a3, a1);
        break;
    case 0x207:
    case 0x20B:
        func_001F0A50(a0, a2, a3, a1);
        break;
    case 0x208:
        func_0011E330(a0, a2, a3, a1);
        break;
    case 0x209:
        func_00207C20(a0, a2, a3, a1);
        break;
    case 0x205:
        func_001EB5A0(a0, a2, a3, a1);
        break;
    case 0x204:
        func_00107390(a0, a2, a3, a1);
        break;
    case 0x202:
        func_00207160(a0, a2, a3, a1);
        break;
    case 0x203:
        func_00106590(a0, a2, a3, a1);
        break;
    case 0x206:
        func_00207680(a0, a2, a3, a1);
        break;
    case 0x20A:
        func_002223C0(a0, a2, a3, 0);
        func_002223C0(a0, a2, a3, 1);
        break;
    }
}
