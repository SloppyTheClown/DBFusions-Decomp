// 0x56F3A8. Passes the value at +0x4 to 0x1570D0, then decrements the count
// at +0x8.
struct Object56f3a8 {
    int unknown_0;
    int handle;  // +0x4
    int count;   // +0x8
};

extern "C" void FUN_001570d0(int handle, void* mem);

extern "C" void FUN_0056f3a8(Object56f3a8* self, void* mem)
{
    FUN_001570d0(self->handle, mem);
    self->count = self->count - 1;
}
