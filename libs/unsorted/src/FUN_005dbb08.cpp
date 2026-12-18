// Same code as FUN_005dbab0 (src/unsorted/functions/005d/FUN_005dbab0.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x5DBB08: invokes a bound pointer-to-member-function (target object at +4,
// method at +8/+0xC in the ARM C++ ABI {ptr, adj<<1 | virtual} form) with the
// two arguments, when both the target and the method are set. The `tst #1`
// paths in retail are the ABI's virtual-method test, not game logic. The
// neighbours at 0x5DBB08 onwards are the same delegate for other signatures.
class Listener;

struct DelegateBAB0 {
    void* vtable;
    Listener* target;                    // +0x04
    void (Listener::*method)(int, int);  // +0x08
};

extern "C" void FUN_005dbb08(DelegateBAB0* self, int a, int b) {
    if (self->target != 0 && self->method != 0) {
        (self->target->*self->method)(a, b);
    }
}
