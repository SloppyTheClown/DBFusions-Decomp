// Same code as FUN_003e3118 (src/unsorted/functions/003e/FUN_003e3118.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3E33B4: one call on the object, then the same call on its two members
// at +0x88 and +0xF4 (same type).
extern "C" void FUN_003f3494(void* object);
extern "C" void FUN_0037fd18(void* member);
extern "C" void FUN_003e33b4(char* object)
{
    FUN_003f3494(object);
    FUN_0037fd18(object + 0x88);
    FUN_0037fd18(object + 0xF4);
}
