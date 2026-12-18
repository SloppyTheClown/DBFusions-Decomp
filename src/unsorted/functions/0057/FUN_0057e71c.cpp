// 0x57E71C: tail-calls 0x2FEF5C with (param_2, &obj->buffer_04, 0x20);
// 0x20 is presumably the buffer's size.
struct Obj_57e71c {
    int unknown_00;
    char buffer_04[0x20];   // +0x04
};

extern "C" void FUN_002fef5c(int a, char* buffer, int size);

extern "C" void FUN_0057e71c(Obj_57e71c* obj, int param_2) {
    FUN_002fef5c(param_2, obj->buffer_04, 0x20);
}
