extern "C" void FUN_003f3494(void* object);
extern "C" void FUN_003e62e8(unsigned char* object);

struct Obj_003d1394 {
    char unknown_00[0x8c];
    unsigned char field_8c;
};

extern "C" void FUN_003d1394(Obj_003d1394* object) {
    FUN_003f3494(object);
    FUN_003e62e8(&object->field_8c);
}
