struct FuncHolder {
    char pad_00[0xc];
    void (*func_0c)(void*);
};

struct Outer2 {
    FuncHolder* field_00;
};

struct Outer {
    char pad_00[0x160];
    Outer2* field_160;
    char pad_164[0x584 - 0x164];
    Outer2* field_584;
};

extern "C" void FUN_004c8ce0(Outer* self) {
    self->field_160->field_00->func_0c(self->field_160);
    self->field_584->field_00->func_0c(self->field_584);
}
