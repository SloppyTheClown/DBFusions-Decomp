// 0x3E7528: resets the object, then tail-calls FUN_0037fd18 on object + 0x6d8.
extern "C" void FUN_003f3494(void* object);
extern "C" void FUN_003e62e8(unsigned char* object);
extern "C" void FUN_0037fd18(unsigned char* object);

struct Obj_3e7528 {
    char unknown_0000[0x88];
    unsigned char field_88;
    char unknown_0089[0x64f];
    unsigned char field_6d8;
};

extern "C" void FUN_003e7528(Obj_3e7528* object) {
    FUN_003f3494(object);
    FUN_003e62e8(&object->field_88);
    FUN_0037fd18(&object->field_6d8);
}
