// 0x57EE54. Clamps the requested count to the size at +0x134; if the buffer
// pointer at +0x138 is set, calls FUN_002fef5c(destination, buffer, count)
// (memcpy-like argument order, not confirmed). Returns the full size, not the
// clamped count.
struct Buffer57ee54 {
    int unknown_000[0x134 / 4];
    unsigned int size;   // +0x134
    int data;            // +0x138, 0 = no buffer
};

extern "C" void FUN_002fef5c(int destination, int source, unsigned int count);

extern "C" unsigned int FUN_0057ee54(Buffer57ee54* self, int destination, unsigned int count)
{
    if (self->size < count) {
        count = self->size;
    }
    if (self->data != 0) {
        FUN_002fef5c(destination, self->data, count);
    }
    return self->size;
}
