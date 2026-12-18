struct State_4bfaf0 {
    int unknown0;
    int mode; // +0x4
};
extern "C" State_4bfaf0 *DAT_006fbf84;

// Returns the mode when it is 1 (or 0 when there is no state); retail checks
// the pointer twice, which this shape reproduces.
extern "C" int FUN_004bfaf0() {
    State_4bfaf0 *state = DAT_006fbf84;
    if (state != 0) {
        if (state->mode != 1) {
            return 0;
        }
    }
    return state != 0 ? state->mode : 0;
}
