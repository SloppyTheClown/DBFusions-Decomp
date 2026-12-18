struct Object_43a328 {
    int unknown_00[60];  // padding to +0xF0
    float field_f0;      // +0xF0
};

extern "C" void FUN_0043a328(Object_43a328* obj, unsigned int value) {
    obj->field_f0 = (float)value * 0.0003f;
}
