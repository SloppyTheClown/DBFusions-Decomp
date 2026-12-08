// 0x4AFB78: finds the slot for an id in the timeline at DAT_006fbf94 and
// sets or clears flag bit 0 (param_3 == 0) or bit 1 in its word at +0x24.
struct TimelineSlot_4afb78 {
    int unknown_00[9];
    unsigned int value24;
    int unknown_28[8];
};

struct BattleSimTimeline_4afb78 {
    TimelineSlot_4afb78 slots[10];
};

extern "C" BattleSimTimeline_4afb78* DAT_006fbf94;

extern "C" int FUN_004adc3c(BattleSimTimeline_4afb78* timeline, int id);

extern "C" void FUN_004afb78(int param_1, int param_2, int param_3) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, param_1);
        if (index >= 0) {
            TimelineSlot_4afb78* slot = &DAT_006fbf94->slots[index];
            unsigned int value = slot->value24;
            if (param_3 == 0) {
                if (param_2 == 0) {
                    value &= ~1u;
                } else {
                    value |= 1u;
                }
            } else {
                if (param_2 == 0) {
                    value &= ~2u;
                } else {
                    value |= 2u;
                }
            }
            slot->value24 = value;
        }
    }
}
