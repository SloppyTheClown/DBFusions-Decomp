// 0x4E6AB4: if the int at +0x18 is non-zero, call FUN_004f2b04(this, 1);
// then run FUN_004e4650 on the sub-object at +0x164, then zero the floats
// at +0x26C/+0x270/+0x274 and the byte at +0x291.

struct Obj_4e4650 {
    int unknown_00[56];  // 0x00..0xDC
    int field_e0;        // +0xE0
};

struct Obj_4e6ab4 {
    int unknown_00[6];   // 0x00..0x17
    int field_18;        // +0x18
    int unknown_1c[82];  // 0x1C..0x163
    Obj_4e4650 sub_164;  // +0x164
    int unknown_248[9];  // 0x248..0x26B
    float field_26c;     // +0x26C
    float field_270;     // +0x270
    float field_274;     // +0x274
    int unknown_278[6];  // 0x278..0x28F
    unsigned char pad_290; // +0x290
    unsigned char field_291; // +0x291
};

extern "C" void FUN_004f2b04(Obj_4e6ab4* obj, int flag);
extern "C" void FUN_004e4650(Obj_4e4650* obj);

extern "C" void FUN_004e6ab4(Obj_4e6ab4* obj) {
    if (obj->field_18 != 0) {
        FUN_004f2b04(obj, 1);
    }
    FUN_004e4650(&obj->sub_164);
    obj->field_274 = 0.0f;
    obj->field_270 = 0.0f;
    obj->field_26c = 0.0f;
    obj->field_291 = 0;
}
