// Same code as FUN_00379178 (src/unsorted/FUN_00379178.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3b1f00. If the int at +0x18 is non-zero, passes the member at +0x1C and
// three zeros to 0x11DB60 (tail call).
struct Object379178 {
    int unknown_00[6];
    int enabled;  // +0x18
    int member;   // +0x1C, its address is passed on
};

extern "C" void FUN_0011db60(int* member, int a, int b, int c);

extern "C" void FUN_003b1f00(Object379178* self)
{
    if (self->enabled == 0) {
        return;
    }
    FUN_0011db60(&self->member, 0, 0, 0);
}
