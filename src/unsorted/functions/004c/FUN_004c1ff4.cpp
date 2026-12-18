// 0x4C1FF4: loads the global pointer, then its +0xA4 field; calls
// FUN_0042f9d0 only when both are non-null.
struct Object_4c1ff4 {
    char unknown_00[0xa4];
    int field_a4;
};

extern "C" void FUN_0042f9d0(int obj, float farg0);
extern "C" Object_4c1ff4* DAT_006fbf84;

extern "C" void FUN_004c1ff4(float farg0) {
    Object_4c1ff4* p = DAT_006fbf84;
    if (p != 0 && p->field_a4 != 0) {
        FUN_0042f9d0(p->field_a4, farg0);
    }
}
