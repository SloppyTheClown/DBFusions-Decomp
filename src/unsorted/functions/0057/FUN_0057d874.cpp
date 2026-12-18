// 0x57D874: formats a global string prefix with a 4-digit counter derived
// from a ushort at +0x02 of the second argument, then passes the buffer to
// FUN_0057d8d0 along with the first argument + 4.

struct FirstArg_57d874 {
    int unknown_00;
    void* field_04;
};

struct SecondArg_57d874 {
    char unknown_00[2];
    unsigned short value_02;
};

extern "C" void FUN_00100418(char* buf, const char* fmt, const char* str, int num);
extern "C" void FUN_0057d8d0(void* p, int n, const char* s);
extern "C" const char* DAT_0071ff8c;

extern "C" void FUN_0057d874(FirstArg_57d874* first, const SecondArg_57d874* second) {
    char buf[16];
    FUN_00100418(buf, "%s%04d", DAT_0071ff8c, second->value_02 + 1);
    FUN_0057d8d0(&first->field_04, 8, buf);
}
