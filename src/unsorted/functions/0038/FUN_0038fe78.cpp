struct Object_38fe78 {
    char pad[0x33fcc];
    void* field;
};

extern "C" void* FUN_0039cadc(void* p);
extern "C" void _ZdlPv(void* p);

extern "C" void FUN_0038fe78(void* base) {
    Object_38fe78* obj = reinterpret_cast<Object_38fe78*>(base);
    if (obj->field != 0) {
        _ZdlPv(FUN_0039cadc(obj->field));
        obj->field = 0;
    }
}
