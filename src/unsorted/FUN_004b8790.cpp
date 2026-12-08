struct FUN_004b8790_Object {
    int unknown_00[367];
    int field_5bc;
};

extern "C" void FUN_004b8790(FUN_004b8790_Object* object, int value) {
    object->field_5bc += value;
}
