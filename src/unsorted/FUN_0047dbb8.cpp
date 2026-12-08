// 0x47DBB8: deleting destructor. vtable 0x6DCC28; the member at +0xE9C is
// destroyed by 0x113988, word +8 cleared, the member at +0xDFC destroyed by
// 0x55BB94, then the object is freed.
struct Object_47dbb8 {
    void* vtable;
    int unknown_004;
    int value_008;
    char unknown_00c[0xdfc - 0xc];
    char member_dfc[0xe9c - 0xdfc];
    char member_e9c[4];
};
extern "C" void FUN_00113988(void* member);
extern "C" void FUN_0055bb94(void* member);
extern "C" int DAT_006dcc28;

extern "C" void FUN_0047dbb8(Object_47dbb8* self) {
    self->vtable = &DAT_006dcc28;
    FUN_00113988(self->member_e9c);
    self->value_008 = 0;
    FUN_0055bb94(self->member_dfc);
    operator delete(self);
}
