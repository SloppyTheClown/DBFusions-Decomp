// armcc: 4.1
// 0x1E3DE8. If the handle exists and its interface (+0x4) has a function at
// +0x20, tail-calls it with the handle's first word (retail: two null checks,
// then `bx r1`). Looks like a C-style interface table; not identified yet.
struct Interface1e3de8 {
    char unknown_00[0x20];
    void (*function)(void* context);  // +0x20
};

struct Handle1e3de8 {
    void* context;                // +0x0
    Interface1e3de8* interface;   // +0x4
};

extern "C" void FUN_001e3de8(Handle1e3de8* handle)
{
    if (handle == 0) return;
    if (handle->interface->function == 0) return;
    handle->interface->function(handle->context);
}
