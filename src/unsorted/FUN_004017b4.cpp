// 0x4017B4: returns one of 15 words at +0x444..+0x47C picked by a kind 0..14, 0 for
// any other kind. The kinds are not in field order (the table below is retail's).
// 0x40187C, right after it, switches on the same 15 kinds (probably the setter).
struct KindValueOwner {
    char unknown_000[0x444];
    int value444; // kind 0
    int value448; // kind 1
    int value44C; // kind 2
    int value450; // kind 7
    int value454; // kind 12
    int value458; // kind 3
    int value45C; // kind 13
    int value460; // kind 4
    int value464; // kind 5
    int value468; // kind 6
    int value46C; // kind 9
    int value470; // kind 10
    int value474; // kind 11
    int value478; // kind 8
    int value47C; // kind 14
};

extern "C" int FUN_004017b4(KindValueOwner* owner, unsigned int kind) {
    switch (kind) {
    case 0: return owner->value444;
    case 1: return owner->value448;
    case 2: return owner->value44C;
    case 3: return owner->value458;
    case 4: return owner->value460;
    case 5: return owner->value464;
    case 6: return owner->value468;
    case 7: return owner->value450;
    case 8: return owner->value478;
    case 9: return owner->value46C;
    case 10: return owner->value470;
    case 11: return owner->value474;
    case 12: return owner->value454;
    case 13: return owner->value45C;
    case 14: return owner->value47C;
    default: return 0;
    }
}
