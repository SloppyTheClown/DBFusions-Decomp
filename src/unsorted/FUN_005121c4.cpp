// 0x5121C4: stores the second and third arguments at +0x12C and +0x130 of the object.

struct Obj_5121c4 {
    int pad[75];      // 0x000..0x12B
    int field_12c;    // +0x12C
    int field_130;    // +0x130
};

extern "C" void FUN_005121c4(Obj_5121c4* obj, int a, int b) {
    obj->field_12c = a;
    obj->field_130 = b;
}
