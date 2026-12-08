// 0x49347C: calls the function pointer at +0xA4 if present; otherwise returns.
struct Object_49347c {
    char pad[0xa4];
    void (*callback)(void);
};

extern "C" void FUN_0049347c(Object_49347c* obj) {
    if (obj->callback == 0) {
        return;
    }
    obj->callback();
}
