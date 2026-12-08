// 0x593E30: address of int [index] of the array pointed to by +0x13CC.
struct Object_00593e30 {
    char unknown_00[0x13cc];
    int* values;  // +0x13CC
};
extern "C" int* FUN_00593e30(Object_00593e30* object, int index) {
    return &object->values[index];
}
