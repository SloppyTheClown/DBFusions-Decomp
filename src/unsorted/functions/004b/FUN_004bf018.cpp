// 0x4BF018: if the check at 0x4B0A44 clears, pass the +0x18 field to
// 0x4B8174, then tail-call 0x4BDE6C with the object.
struct Object_4b7c20 {
    int unknown_00[6];
    int field_18;
};

extern "C" int FUN_004b0a44(void* object);
extern "C" void FUN_004b8174(int value);
extern "C" void FUN_004bde6c(Object_4b7c20* obj);

extern "C" void FUN_004bf018(Object_4b7c20* obj) {
    if (FUN_004b0a44(obj) == 0) {
        FUN_004b8174(obj->field_18);
        return FUN_004bde6c(obj);
    }
}
