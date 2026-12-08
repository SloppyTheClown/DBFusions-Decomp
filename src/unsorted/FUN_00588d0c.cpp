struct FUN_00588d0c_Object {
    int unknown_00[3];
    int value;
};

extern "C" int FUN_00588d0c(FUN_00588d0c_Object* object) {
    return object->value ? 2 : 0;
}
