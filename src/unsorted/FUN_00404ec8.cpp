struct S_404ec8 {
    int unknown_00[9];
    void (*field_24)();
};

extern "C" void FUN_00404178();

extern "C" void FUN_00404ec8(S_404ec8* p) {
    p->field_24 = FUN_00404178;
}
