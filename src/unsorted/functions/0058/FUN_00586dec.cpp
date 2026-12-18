// 0x586DEC: checks a byte at +0x20; if it equals 5, returns the byte at +0x52
// (or 0 if that byte is not 1), otherwise returns 0.
struct Obj_586dec {
    char pad0[0x20];
    unsigned char field_0x20;
    char pad1[0x31];
    unsigned char field_0x52;
};

extern "C" int FUN_00586dec(Obj_586dec* obj) {
    bool bVar1 = obj->field_0x20 == 5;
    int result;
    if (bVar1) {
        result = obj->field_0x52;
    }
    if (!bVar1 || result != 1) {
        result = 0;
    }
    return result;
}
