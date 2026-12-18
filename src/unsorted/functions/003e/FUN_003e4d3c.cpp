// 0x3E4D3C: true when the pointer at +4 is set.
struct HasPointerAt4 {
    int unknown_00;
    void* pointer; // +0x4
};
extern "C" bool FUN_003e4d3c(HasPointerAt4* object) { return object->pointer != 0; }
