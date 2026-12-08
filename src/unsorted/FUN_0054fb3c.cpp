struct ObjA_54fb3c;
struct ObjB_54fb3c;
struct ObjC_54fb3c;

struct ObjA_54fb3c {
    char pad[0x220];
    ObjB_54fb3c* field_220;
    ObjC_54fb3c* field_224;
};

struct ObjC_54fb3c {
    char pad[0x1d8];
    void (*func)();
    ObjA_54fb3c* field_1dc;
    char pad2[0x214 - 0x1e0];
    unsigned char field_214;
};

struct ObjB_54fb3c {
    char pad[0x5c];
    ObjA_54fb3c* field_5c;
    int unknown_60;
    int field_64;
};

extern "C" void FUN_0054fbec();
extern "C" ObjC_54fb3c* FUN_0054cd88(ObjB_54fb3c* obj, int a, int b);

extern "C" void FUN_0054fb3c(ObjA_54fb3c* a, ObjB_54fb3c* b) {
    a->field_220 = b;
    b->field_5c = a;
    ObjC_54fb3c* result = FUN_0054cd88(b, 1, b->field_64);
    a->field_224 = result;
    result->func = FUN_0054fbec;
    result->field_1dc = a;
    a->field_224->field_214 |= 0x80;
}
