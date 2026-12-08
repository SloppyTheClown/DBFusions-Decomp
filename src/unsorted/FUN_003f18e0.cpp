// 0x3F18E0: two calls on the same object.
extern "C" void FUN_003f4580(void* object);
extern "C" void FUN_003f0bd0(void* object);
extern "C" void FUN_003f18e0(void* object)
{
    FUN_003f4580(object);
    FUN_003f0bd0(object);
}
