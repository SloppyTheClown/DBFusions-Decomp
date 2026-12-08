struct Object5138F8;
extern "C" void FUN_005138f8(Object5138F8* object);
extern "C" void FUN_0038738c(void* unused, Object5138F8* object) {
    FUN_005138f8(object);
    operator delete(object);
}
