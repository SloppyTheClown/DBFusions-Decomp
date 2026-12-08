// armcc: 4.1
// 0x599230. Returns bit 0 of the flags at +0x28.
struct Object599230 {
    int unknown_00[10];
    unsigned int flags;  // +0x28
};

extern "C" unsigned int FUN_00599230(Object599230* self)
{
    return self->flags & 1;
}
