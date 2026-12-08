// 0x3DEF0C: guard on the byte at +0x88; if it is 2, tail-call 0x3F2B68
// with (this, 0x23ea170d, 2, 0). The pointer is kept in r4 across the first call.
struct Def0cObject_3def0c {
    char pad[0x88];
    unsigned char field_88;
};

extern "C" void FUN_003f4580(Def0cObject_3def0c* p);
extern "C" void FUN_003f2b68(Def0cObject_3def0c* p, int a, int b, int c);

extern "C" void FUN_003def0c(Def0cObject_3def0c* p) {
    FUN_003f4580(p);
    if (p->field_88 != 2) return;
    FUN_003f2b68(p, 0x23ea170d, 2, 0);
}
