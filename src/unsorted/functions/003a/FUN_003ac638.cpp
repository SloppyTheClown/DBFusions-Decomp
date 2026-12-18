// 0x3AC638: initializes a small object: stores 0 at +0x4, the address of
// DAT_006d9ee0 at +0x0, and zero bytes at +0x8 and +0x9.

extern "C" int DAT_006d9ee0;

struct Obj_3ac638 {
    void* field0;  // +0x0
    int field4;    // +0x4
    char field8;   // +0x8
    char field9;   // +0x9
};

extern "C" void FUN_003ac638(Obj_3ac638* obj) {
    obj->field4 = 0;
    obj->field0 = &DAT_006d9ee0;
    obj->field8 = 0;
    obj->field9 = 0;
}
