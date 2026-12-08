struct Object_488f24 {
    char unknown_0000[0x224];
    int field_224;
    int field_228;
};

struct Obj_488f24 {
    char unknown_0000[0x2000];
    Object_488f24 inner;
};

extern "C" int FUN_00488f24(Obj_488f24* obj, int x) {
    Object_488f24* q = &obj->inner;
    if (x == 0) return q->field_224;
    return q->field_228;
}
