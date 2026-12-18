// 0x4775A4: calls FUN_0048f0c4 on the handle at +0x25F0 and FUN_0042f9d0 with
// the value; if the object at +0x3B58 exists, passes it a 3-float vector
// filled with the same value.

struct Obj_4775a4 {
    char unknown_00[0x25f0];
    int field_25f0;
    char unknown_25f4[0x3b58 - 0x25f4];
    int field_3b58;
};

extern "C" void FUN_0048f0c4(int x, float farg0);
extern "C" void FUN_0042f9d0(Obj_4775a4* obj, float f);
extern "C" void FUN_005013cc(int handle, float* vec3);

extern "C" void FUN_004775a4(Obj_4775a4* obj, float f) {
    float vec[3];
    FUN_0048f0c4(obj->field_25f0, f);
    FUN_0042f9d0(obj, f);
    if (obj->field_3b58 != 0) {
        vec[0] = f;
        vec[1] = f;
        vec[2] = f;
        FUN_005013cc(obj->field_3b58, vec);
    }
}
