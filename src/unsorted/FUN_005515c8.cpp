// 0x5515C8: stores the two objects into each other, calls FUN_0053ad04,
// then tail-calls the function pointer at +0x58 of the object at +0x00 of
// the second object, passing the second object and 0.

struct ObjA_5515c8;
struct ObjB_5515c8;

struct ObjC_5515c8 {
    char pad[0x58];
    void (*func)(ObjB_5515c8*, int);
};

struct ObjB_5515c8 {
    ObjC_5515c8* obj;
    char pad[0x5c - sizeof(ObjC_5515c8*)];
    ObjA_5515c8* field;
};

struct ObjA_5515c8 {
    char pad[0x1ac];
    ObjB_5515c8* field;
};

extern "C" void FUN_0053ad04(ObjB_5515c8* b);

extern "C" void FUN_005515c8(ObjA_5515c8* a, ObjB_5515c8* b) {
    a->field = b;
    b->field = a;
    FUN_0053ad04(a->field);
    a->field->obj->func(a->field, 0);
}
