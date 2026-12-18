// 0x552190: stores the two arguments into each other's objects, calls
// FUN_0053ad04 on the second object, then tail-calls the function pointer
// at offset 0x54 of the second object's vtable with (obj, 0).

struct StructA_552190;
struct StructB_552190;
struct StructC_552190;

struct StructA_552190 {
    int pad_00[107];
    StructB_552190* field_1ac;
};

struct StructB_552190 {
    StructC_552190* vtable;
    int pad_04[22];
    StructA_552190* field_5c;
};

struct StructC_552190 {
    int pad_00[21];
    void (*field_54)(StructB_552190*, int);
};

extern "C" void FUN_0053ad04(StructB_552190* b);

extern "C" void FUN_00552190(StructA_552190* a, StructB_552190* b) {
    a->field_1ac = b;
    b->field_5c = a;
    FUN_0053ad04(a->field_1ac);
    StructB_552190* obj = a->field_1ac;
    obj->vtable->field_54(obj, 0);
}
