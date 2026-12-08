// 0x4B3D84: if the global object at 0x6FBEFC exists, clears its ints at
// +0x08..+0x30 and +0x88 (retail stores +0x88 second).
struct State_4b3d84 {
    int unknown_00[2];
    int values_08[11];  // +0x08..+0x30
    int unknown_34[21];
    int value_88;
};

extern "C" State_4b3d84* DAT_006fbefc;

extern "C" void FUN_004b3d84(void) {
    State_4b3d84* state = DAT_006fbefc;
    if (state != 0) {
        state->values_08[0] = 0;
        state->value_88 = 0;
        state->values_08[1] = 0;
        state->values_08[2] = 0;
        state->values_08[3] = 0;
        state->values_08[4] = 0;
        state->values_08[5] = 0;
        state->values_08[6] = 0;
        state->values_08[7] = 0;
        state->values_08[8] = 0;
        state->values_08[9] = 0;
        state->values_08[10] = 0;
    }
}
