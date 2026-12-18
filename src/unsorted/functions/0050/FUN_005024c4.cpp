// 0x5024C4: stores r1 at +0x18, calls 0x10DDB8, then zeroes +0x1C.
struct Obj {
    int unknown_00[6];  // +0x00..+0x17
    int field_18;       // +0x18
    int field_1c;       // +0x1C
};

extern "C" void FUN_0010ddb8(Obj* obj, int arg1);

extern "C" void FUN_005024c4(Obj* obj, int value) {
    obj->field_18 = value;
    FUN_0010ddb8(obj, value);
    obj->field_1c = 0;
}
