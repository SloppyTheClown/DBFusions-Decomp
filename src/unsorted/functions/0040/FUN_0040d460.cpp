struct FUN_0040d460_Object {
    int unknown_00[78];
    int value_138;
};

extern "C" int FUN_0058a1f8(void* node);

extern "C" void FUN_0040d460(FUN_0040d460_Object* object) {
    object->value_138 = FUN_0058a1f8(object);
}
