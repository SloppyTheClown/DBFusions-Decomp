// Same code as FUN_0038738c (src/unsorted/functions/0038/FUN_0038738c.cpp): its source with the
// placeholder names of this copy's callees and data.
struct Object5138F8;
extern "C" void FUN_0013a3e4(Object5138F8* object);
extern "C" void FUN_00378b98(void* unused, Object5138F8* object) {
    FUN_0013a3e4(object);
    operator delete(object);
}
