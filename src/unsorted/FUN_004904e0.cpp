// 0x4904E0: adds the second argument to the int field at +0x58 and stores it back.
struct Obj_4904e0 {
    int unknown_00[22];  // 22 * 4 = 0x58
    int field_58;        // +0x58
};

extern "C" void FUN_004904e0(Obj_4904e0* obj, int value) {
    obj->field_58 += value;
}
