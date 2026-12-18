// Same code as FUN_003d1394 (src/unsorted/functions/003d/FUN_003d1394.cpp): its source with the
// placeholder names of this copy's callees and data.
extern "C" void FUN_003f3494(void* object);
extern "C" void FUN_003e62e8(unsigned char* object);

struct Obj_003e62d0 {
    char unknown_00[0x8c];
    unsigned char field_8c;
};

extern "C" void FUN_003e62d0(Obj_003e62d0* object) {
    FUN_003f3494(object);
    FUN_003e62e8(&object->field_8c);
}
