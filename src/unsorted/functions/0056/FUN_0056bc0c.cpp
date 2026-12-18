// 0x56BC0C: copies the int at +0x94 to +0x0C and stores a 0.0f constant at +0x10.
struct Obj_56bc0c {
    int unknown_00[3];   // 0x00-0x0B
    int field_0c;        // +0x0C
    float field_10;      // +0x10
    int unknown_14[32];  // 0x14-0x93
    int field_94;        // +0x94
};

extern "C" void FUN_0056bc0c(Obj_56bc0c* obj) {
    int value = obj->field_94;
    float zero = 0.0f;
    obj->field_0c = value;
    obj->field_10 = zero;
}
