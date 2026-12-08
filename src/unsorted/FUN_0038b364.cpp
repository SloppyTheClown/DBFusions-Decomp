// 0x38B364: stores the result of FUN_0011ed10(param_2, 0, 1, 0, 0, 0, -1)
// into the field at +0x10 of the object in r0.
struct Object_38b364 {
    int unknown_00[4];  // +0x00..+0x0F
    int field_10;       // +0x10
};

extern "C" int FUN_0011ed10(int a, int b, int c, int d, int e, int f, int g);

extern "C" void FUN_0038b364(Object_38b364* obj, int param_2) {
    obj->field_10 = FUN_0011ed10(param_2, 0, 1, 0, 0, 0, -1);
}
