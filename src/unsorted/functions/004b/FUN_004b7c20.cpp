// 0x4B7C20: checks a condition; if clear, releases a field, updates the object,
// then calls a 6-arg function with (obj, 0, 1, 1, 1, 0).
struct Object_4b7c20 {
    int unknown_00[6];
    int field_18;
};

extern "C" int FUN_004b0a44(void* object);
extern "C" void FUN_004b8174(int value);
extern "C" void FUN_004b5fa4(Object_4b7c20* obj);
extern "C" void FUN_004b60e8(Object_4b7c20* obj, int a, int b, int c, int d, int e);

extern "C" void FUN_004b7c20(Object_4b7c20* obj) {
    if (FUN_004b0a44(obj) == 0) {
        FUN_004b8174(obj->field_18);
        FUN_004b5fa4(obj);
        FUN_004b60e8(obj, 0, 1, 1, 1, 0);
    }
}
