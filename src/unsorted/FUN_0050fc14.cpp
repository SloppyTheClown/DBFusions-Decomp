// 0x50FC14: copies two ints from src into the object (+0xb4/+0xb8), recurses
// into the child pointer at +0x160, then tail-calls FUN_0050f35c if +0x04 is set.
struct Object_50fc14 {
    int unknown_00;
    int field_04;
    int unknown_08[43];
    int field_b4;
    int field_b8;
    int unknown_bc[41];
    Object_50fc14* field_160;
};

extern "C" void FUN_0050f35c(Object_50fc14* self);

extern "C" void FUN_0050fc14(Object_50fc14* self, int* src) {
    self->field_b4 = src[0];
    self->field_b8 = src[1];
    if (self->field_160 != 0) {
        FUN_0050fc14(self->field_160, src);
    }
    if (self->field_04 == 0) {
        return;
    }
    FUN_0050f35c(self);
}
