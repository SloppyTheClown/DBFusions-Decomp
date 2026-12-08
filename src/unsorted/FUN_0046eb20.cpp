// 0x46EB20: if the handle at +0x97c is set, release it and clear the field.
extern "C" void FUN_0013a8c0(int handle);

struct Object_46eb20 {
    int unknown_00[607];
    int field_97c;
};

extern "C" void FUN_0046eb20(Object_46eb20* obj) {
    if (obj->field_97c != 0) {
        FUN_0013a8c0(obj->field_97c);
        obj->field_97c = 0;
    }
}
