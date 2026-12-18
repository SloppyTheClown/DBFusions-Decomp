extern "C" void FUN_003f3494(void* object);
extern "C" void FUN_00389198(unsigned char* object);

struct Obj_003cb17c {
    char unknown_0000[0x4400];
    char unknown_4400[0x19c];
    unsigned char field_459c;
};

extern "C" void FUN_003cb17c(Obj_003cb17c* object) {
    FUN_003f3494(object);
    FUN_00389198(&object->field_459c);
}
