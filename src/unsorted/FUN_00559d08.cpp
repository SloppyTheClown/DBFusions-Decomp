// 0x559D08: unless the virtual at slot 5 (+0x14) returns non-zero, reset the
// object (float at +0x60 = 1.0, +0x4c = 0, +0x48 = param_2, bytes +0x50/+0x51
// cleared) and tail-call the virtual at slot 4 (+0x10).
struct Object_559d08;

struct VTable_559d08 {
    void* unknown_00[4];
    void (*slot4)(Object_559d08* self);  // +0x10
    int (*slot5)(Object_559d08* self);   // +0x14
};

struct Object_559d08 {
    VTable_559d08* vtable;
    int unknown_04[17];
    int value_48;
    int value_4c;
    unsigned char flag_50;
    unsigned char flag_51;
    char unknown_52[14];
    float scale_60;
};

extern "C" void FUN_00559d08(Object_559d08* self, int value) {
    if (self->vtable->slot5(self) != 0) return;
    self->scale_60 = 1.0f;
    self->value_4c = 0;
    self->value_48 = value;
    self->flag_51 = 0;
    self->flag_50 = 0;
    return self->vtable->slot4(self);
}
