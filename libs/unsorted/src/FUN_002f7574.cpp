// armcc: 4.1
// 0x2F7574. If bit 0 of the flags at +0x2C is set, calls virtual slot 6
// (vtable +0x18) of the listener at +0x28 with this object. Always returns 1.
// The vtable is modelled as a struct of function pointers; the listener's
// real class is unknown.
struct Object2f7574;
struct Listener2f7574;

struct ListenerVtable2f7574 {
    void* unknown_00[6];
    void (*notify)(Listener2f7574* listener, Object2f7574* sender);  // +0x18
};

struct Listener2f7574 {
    ListenerVtable2f7574* vtable;  // +0x0
};

struct Object2f7574 {
    int unknown_00[10];
    Listener2f7574* listener;  // +0x28
    int flags;                 // +0x2C, bit 0 = notify the listener
};

extern "C" int FUN_002f7574(Object2f7574* self)
{
    if (self->flags & 1) {
        Listener2f7574* listener = self->listener;
        listener->vtable->notify(listener, self);
    }
    return 1;
}
