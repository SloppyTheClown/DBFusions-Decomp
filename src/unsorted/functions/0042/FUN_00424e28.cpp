struct GlobalObject_424e28 {
    int unknown_00[7];
    int field_1c;
};

extern "C" GlobalObject_424e28 DAT_006fc1b4;
extern "C" void* FUN_0042a5e4(int object);

extern "C" void FUN_00424e28() {
    if (DAT_006fc1b4.field_1c != 0) {
        delete FUN_0042a5e4(DAT_006fc1b4.field_1c);
    }
    DAT_006fc1b4.field_1c = 0;
}
