// Same code as FUN_004bf018 (src/unsorted/functions/004b/FUN_004bf018.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4B4F1C: if the check at 0x4B0A44 clears, pass the +0x18 field to
// 0x4B8174, then tail-call 0x4BDE6C with the object.
struct Object_4b7c20 {
    int unknown_00[6];
    int field_18;
};

extern "C" int FUN_004b0a44(void* object);
extern "C" void FUN_004b8174(int value);
extern "C" void FUN_004b4134(Object_4b7c20* obj);

extern "C" void FUN_004b4f1c(Object_4b7c20* obj) {
    if (FUN_004b0a44(obj) == 0) {
        FUN_004b8174(obj->field_18);
        return FUN_004b4134(obj);
    }
}
