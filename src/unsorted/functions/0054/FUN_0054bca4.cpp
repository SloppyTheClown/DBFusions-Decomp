// Same code as FUN_003f18e0 (src/unsorted/functions/003f/FUN_003f18e0.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x54BCA4: two calls on the same object.
extern "C" void FUN_0053cdec(void* object, int arg1);
extern "C" void FUN_0054bcbc(void* object);
extern "C" void FUN_0054bca4(void* object, int arg1)
{
    FUN_0053cdec(object, arg1);
    FUN_0054bcbc(object);
}
