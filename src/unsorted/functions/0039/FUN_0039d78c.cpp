// 0x39D78C: if the byte at +0x09 is set, clear it and tail-call 0x35EF44
// with (int at +0x04, 4, 0). Zero byte: return immediately.

struct Obj {
    int unknown_00;      // +0x00
    int field_04;        // +0x04
    char pad_08;         // +0x08
    unsigned char field_09;  // +0x09
};

extern "C" void FUN_0035ef44(int a, int b, int c);

extern "C" void FUN_0039d78c(Obj* obj) {
    if (obj->field_09 == 0) {
        return;
    }
    obj->field_09 = 0;
    FUN_0035ef44(obj->field_04, 4, 0);
}
