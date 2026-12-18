struct Object_3ef29c {
    int unknown_00;
    int value_04;
};

extern "C" void FUN_003ef29c(Object_3ef29c* obj, int* out) {
    *out = obj->value_04;
    obj->value_04 = 0;
}
