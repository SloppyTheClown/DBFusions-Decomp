struct Object_3f9f88 {
    int unknown_00[35];
    unsigned char field_8c;
};

extern "C" void FUN_003f4580(void* object);
extern "C" void FUN_003f2948(Object_3f9f88* obj, int a, int b);

extern "C" void FUN_003f9f88(Object_3f9f88* obj) {
    FUN_003f4580(obj);
    if (obj->field_8c != 3) return;
    obj->field_8c = 4;
    FUN_003f2948(obj, -1, 1);
}
