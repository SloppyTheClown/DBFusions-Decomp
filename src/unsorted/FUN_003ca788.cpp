// 0x3CA788: when both flags at +0x318/+0x319 are set, hand the value at +0x14
// of FUN_0016c440's result to FUN_00113e84, then call FUN_0051de28 twice on
// the sub-object at +0x0c with (-2, 5) and (1, 7).
struct State_3ca788 {
    char unknown_000[0x30c];  // only sized so the flags land at +0x318 (retail: owner + 0x300, then +0x18/+0x19)
};

struct Owner_3ca788 {
    char unknown_00[0xc];
    State_3ca788 state;  // +0x0c: passed to FUN_0051de28
    signed char flag_318;
    signed char flag_319;
};

struct Result_3ca788 {
    char unknown_00[0x14];
    int value;  // +0x14
};

extern "C" Result_3ca788* FUN_0016c440();
extern "C" void FUN_00113e84(int value);
extern "C" void FUN_0051de28(State_3ca788* state, int a, int b);

extern "C" void FUN_003ca788(Owner_3ca788* owner) {
    if (owner->flag_319 == 0) return;
    if (owner->flag_318 == 0) return;
    FUN_00113e84(FUN_0016c440()->value);
    FUN_0051de28(&owner->state, -2, 5);
    FUN_0051de28(&owner->state, 1, 7);
}
