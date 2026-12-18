// 0x3989E0: returns 1 when the manager at DAT_006fef00 accepts both handles at
// +0x08/+0x0c (FUN_001188b0) and FUN_0036c6fc(&field_14, 1) returns 0.
struct Object_3989e0 {
    int unknown_00[2];
    int handle_08;
    int handle_0c;
    int unknown_10;
    int field_14;
};

extern "C" void* DAT_006fef00;  // manager that owns the handles
extern "C" int FUN_001188b0(void* manager, int handle);
extern "C" int FUN_0036c6fc(int* p, int b);

extern "C" int FUN_003989e0(Object_3989e0* self) {
    void* manager = DAT_006fef00;
    if (FUN_001188b0(manager, self->handle_08) == 0) return 0;
    if (FUN_001188b0(manager, self->handle_0c) == 0) return 0;
    return FUN_0036c6fc(&self->field_14, 1) == 0 ? 1 : 0;
}
