// 0x39A6D0: loads a pointer at +0x18 and a signed char at +0x1e of the
// object at +0x08, passes them to FUN_00387428, and returns 1.

struct Inner_39a6d0 {
    char pad_00[0x1e];
    signed char field_1e;
};

struct Outer_39a6d0 {
    int pad_00[2];
    Inner_39a6d0* inner_08;
    int pad_0c[3];
    void* obj_18;
};

extern "C" void FUN_00387428(void* obj, int value);

extern "C" int FUN_0039a6d0(Outer_39a6d0* self) {
    FUN_00387428(self->obj_18, self->inner_08->field_1e);
    return 1;
}
