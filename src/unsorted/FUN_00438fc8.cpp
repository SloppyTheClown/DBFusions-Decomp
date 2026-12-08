// 0x438FC8: stores the constant 0.1f into the float at offset 0x7c of the object in r0.

struct Obj_438fc8 {
    char pad[0x7c];
    float value;
};

extern "C" void FUN_00438fc8(Obj_438fc8* obj) {
    obj->value = 0.1f;
}
