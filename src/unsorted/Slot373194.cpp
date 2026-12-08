// 0x373798: ctor of one of the 16 slots (0x43C bytes each) of the object
// built by 0x373264, which constructs them through the array helper
// __aeabi_vec_ctor_nocookie_nodtor (0x1001CC). Hand-matched, Opus 2026-11-30.
struct Slot373194 {
    Slot373194();
    int value_000;
    int value_004;
    int value_008;
    short value_00c;
    char unknown_00e[0x2c - 0xe];
    short value_02c;
    char unknown_02e[0x42c - 0x2e];
    int value_42c;
    int value_430;
    int value_434;
    unsigned char value_438;
};
Slot373194::Slot373194() {
    value_000 = 0;
    value_004 = 0;
    value_008 = 0;
    value_42c = 0;
    value_430 = 0;
    value_434 = 0;
    value_438 = 0;
    value_00c = 0;
    value_02c = 0;
}
