struct BigObject_52c8dc {
    char pad[0x33680];
    int counter;
};

struct Holder_52c8dc {
    int unknown_00;
    BigObject_52c8dc* object;
};

extern "C" Holder_52c8dc DAT_006fe7d4;

extern "C" void FUN_00522bc4(BigObject_52c8dc* object);
extern "C" void FUN_00523090(BigObject_52c8dc* object);

extern "C" void FUN_0052c8dc() {
    FUN_00522bc4(DAT_006fe7d4.object);
    FUN_00523090(DAT_006fe7d4.object);
    DAT_006fe7d4.object->counter++;
}
