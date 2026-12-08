// 0x53D7FC: stores two ints at +0x404 and +0x408 of the object in r0.

struct Obj_0053d7fc {
    int pad_00[257];   // 0x000..0x403
    int field_404;     // +0x404
    int field_408;     // +0x408
};

extern "C" void FUN_0053d7fc(Obj_0053d7fc* obj, int a, int b) {
    obj->field_404 = a;
    obj->field_408 = b;
}
