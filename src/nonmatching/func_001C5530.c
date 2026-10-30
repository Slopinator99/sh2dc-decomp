void func_00191400(void);
int func_001C49A0(int);
int func_001C4950(int);
int func_001C53F0(int);
void func_00191450(void);

int func_001C5530(int a0) {
    int s0;

    func_00191400();
    s0 = func_001C49A0(a0);
    s0 = func_001C4950(s0) != 0 ? func_001C53F0(s0) : 0;
    func_00191450();
    return s0;
}
