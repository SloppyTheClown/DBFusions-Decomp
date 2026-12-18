// 0x50EDDC. If a callback is set at +0x114, calls it with the argument and
// the user value stored next to it at +0x118 (a callback + user-data pair).
// The object is not identified yet.
struct Object50eddc {
    int unknown_000[0x114 / 4];
    void (*callback)(int argument, int userData);  // +0x114
    int userData;                                  // +0x118
};

extern "C" void FUN_0050eddc(Object50eddc* self, int argument)
{
    if (self->callback == 0) return;
    int userData = self->userData;
    self->callback(argument, userData);
}
