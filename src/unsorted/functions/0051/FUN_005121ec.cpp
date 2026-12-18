struct FUN_005121ec_Object {
    char padding_00[0x124];
    int field_124;
    int field_128;
};

extern "C" void FUN_005121ec(FUN_005121ec_Object* object, int value_124, int value_128) {
    object->field_124 = value_124;
    object->field_128 = value_128;
}
