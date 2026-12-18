// 0x569854: loads the int at +0x100; if nonzero, tail-calls FUN_0051230c(value, -1).
struct Object_569854 {
    int unknown_00[64];
    int field;
};

extern "C" void FUN_0051230c(int a, int b);

extern "C" void FUN_00569854(Object_569854* obj) {
    int value = obj->field;
    if (value == 0) {
        return;
    }
    FUN_0051230c(value, -1);
}
