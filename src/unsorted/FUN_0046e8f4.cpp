struct Obj_46e8f4 {
    int unknown_00[4706];  // padding up to +0x4988
    int field_4988;        // +0x4988
};

struct Obj_46e8f4_30da {
    char unknown_00[0x30da];
    signed char field_30da;
};

extern "C" int FUN_0046e8f4(Obj_46e8f4* obj) {
    Obj_46e8f4_30da* ptr = (Obj_46e8f4_30da*)obj->field_4988;
    return (int)ptr->field_30da;
}
