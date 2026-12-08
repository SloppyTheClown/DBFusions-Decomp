// 0x3E3118: one call on the object, then the same call on its two members
// at +0x88 and +0xF4 (same type).
extern "C" void FUN_003f3494(void* object);
extern "C" void FUN_0037fd18(void* member);
extern "C" void FUN_003e3118(char* object)
{
    FUN_003f3494(object);
    FUN_0037fd18(object + 0x88);
    FUN_0037fd18(object + 0xF4);
}
