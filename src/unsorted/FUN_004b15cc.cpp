// 0x4B15CC: lazily initializes a global object (0x14 bytes) on first call.
// If the global pointer at DAT_006fbf84+4 is already set, it returns
// immediately; otherwise it allocates via FUN_0012adf0, fills the object
// (address of DAT_006dce5c at +0, zeros at +4 and +8) and stores it.

extern "C" void* FUN_0012adf0(int size, void* param);

extern "C" int DAT_006dce5c;

struct Object {
    void* field_00;   // +0x00
    int field_04;     // +0x04
    int field_08;     // +0x08
};

struct GlobalState {
    int unknown_00;   // +0x00
    void* obj;        // +0x04
};

extern "C" GlobalState DAT_006fbf84;

extern "C" void FUN_004b15cc(void* param) {
    if (DAT_006fbf84.obj == 0) {
        Object* obj = (Object*)FUN_0012adf0(0x14, param);
        obj->field_04 = 0;
        obj->field_00 = &DAT_006dce5c;
        obj->field_08 = 0;
        DAT_006fbf84.obj = obj;
    }
}
