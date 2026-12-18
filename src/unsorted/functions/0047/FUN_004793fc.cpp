struct Object_4793fc {
    unsigned char pad0[0x18];
    int value; // +0x18
};

struct FUN_0040d460_Object {
    int unknown_00[78];
    int value_138;
};

struct Outer_4793fc {
    unsigned char pad0[0x25c8];
    int value_25c8;
    unsigned char pad1[0x1608];
    void* ptr;
};

extern "C" void FUN_00408a0c(Object_4793fc* object, int arg1);
extern "C" void FUN_0040d460(FUN_0040d460_Object* object);
extern "C" void FUN_004774a8(Outer_4793fc* param_1, int value, int flag);

extern "C" void FUN_004793fc(Outer_4793fc* param_1, int arg1) {
    FUN_00408a0c((Object_4793fc*)param_1->ptr, arg1);
    FUN_0040d460((FUN_0040d460_Object*)param_1->ptr);
    FUN_004774a8(param_1, param_1->value_25c8, 1);
}
