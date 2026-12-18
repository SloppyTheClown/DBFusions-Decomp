// 0x57469C: zeroes the first four fields of an object (a byte at +0x04 set to 2),
// then calls FUN_00576798 on the member at +0x10 and returns the object.

struct Object {
    int field_00;
    unsigned char field_04;
    int field_08;
    int field_0c;
    void* field_10;
};

extern "C" void FUN_00576798(void* arg);

extern "C" Object* FUN_0057469c(Object* obj) {
    obj->field_00 = 0;
    obj->field_04 = 2;
    obj->field_08 = 0;
    obj->field_0c = 0;
    FUN_00576798(&obj->field_10);
    return obj;
}
