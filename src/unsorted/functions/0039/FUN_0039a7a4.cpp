// 0x0039A7A4: loads the pointer at +0x18, passes it to two functions, returns 1.
struct Object_39a7a4 {
    int unknown_00[6];  // 0x00-0x17
    void* field_18;     // +0x18
};

extern "C" void FUN_00387b00(void* p);
extern "C" void FUN_00387ed4(void* p);

extern "C" int FUN_0039a7a4(Object_39a7a4* obj) {
    FUN_00387b00(obj->field_18);
    FUN_00387ed4(obj->field_18);
    return 1;
}
