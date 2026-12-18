struct FUN_004f5e84_Object {
    int pad_00[31];
    int value_7c;
    int value_80;
};

extern "C" void FUN_004f5e84(FUN_004f5e84_Object* object, int value_7c, int value_80) {
    object->value_7c = value_7c;
    object->value_80 = value_80;
}
