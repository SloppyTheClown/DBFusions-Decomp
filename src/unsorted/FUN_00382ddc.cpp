struct FUN_00382ddc_Obj {
    char pad[0x6e8];
    void* field_6e8;
    void* field_6ec;
};

extern "C" void FUN_003006c8(void* p);

extern "C" FUN_00382ddc_Obj* FUN_00382ddc(FUN_00382ddc_Obj* self) {
    FUN_003006c8(self->field_6e8);
    FUN_003006c8(self->field_6ec);
    return self;
}
