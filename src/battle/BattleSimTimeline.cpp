// battle\BattleSimTimeline.cpp (0x4ADC3C-0x4AEC2C; 0x4ADB8C and 0x4AF5D0 also call the lookup, so the unit is wider). Built with armcc 5.04.
// Not here yet: the rest of the unit up to 0x4AEC2C. The callers of the slot lookup match only with the
// lookup in the same file (armcc then knows which registers it keeps).
#include "battle/BattleSimTimeline.h"

// 0x4ADC3C: index of the slot with this id; if there is none, the first free
// slot; -1 when id is 0 or nothing is free.
// noinline: stand-in for the callers not in this file yet. With fewer than 8
// call sites (counted with the two near misses) armcc 5.04 inlines the lookup
// into every caller; retail calls it. Remove once the whole unit is here.
extern "C" __declspec(noinline) int FUN_004adc3c(BattleSimTimeline* timeline, int id) {
    if (id == 0) {
        return -1;
    }
    int freeIndex = -1;
    for (int i = 0; i < 10; i++) {
        if (timeline->slots[i].id == id) {
            return i;
        }
        if (freeIndex == -1 && timeline->slots[i].id == 0) {
            freeIndex = i;
        }
    }
    return freeIndex;
}

// 0x4ADBF8: value28 of the slot with this id, 0 if none.
extern "C" float FUN_004adbf8(int id) {
    float value = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            value = DAT_006fbf94->slots[index].value28;
        }
    }
    return value;
}

// 0x4ADD44: set value28 of the slot with this id.
extern "C" void FUN_004add44(int id, float value) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            BattleSimTimeline* timeline = DAT_006fbf94;
            timeline->slots[index].value28 = value;
        }
    }
}

// 0x4ADE6C: add to value2C of the slot with this id.
extern "C" void FUN_004ade6c(int id, float add) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            BattleSimTimeline* timeline = DAT_006fbf94;
            timeline->slots[index].value2C = timeline->slots[index].value2C + add;
        }
    }
}

// 0x4ADC88
extern "C" float FUN_004adc88(int id) {
    float value = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            value = DAT_006fbf94->slots[index].value34;
        }
    }
    return value;
}

// 0x4ADDEC
extern "C" unsigned char FUN_004addec(int id) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index < 0) {
            return 0;
        }
        return DAT_006fbf94->slots[index].flag;
    }
    return 0;
}

// 0x4ADE2C
extern "C" void FUN_004ade2c(int id, unsigned char flag) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            DAT_006fbf94->slots[index].flag = flag;
        }
    }
}

extern "C" void FUN_004acc08(int id); // other files; what they do is not known yet
extern "C" void FUN_004ac990(int id);
extern "C" void FUN_004acc2c(int id);
extern "C" void FUN_004ac9b4(int id);

// 0x4ADF20: clear both ranges of the slot (unless it is locked) and notify.
extern "C" void FUN_004adf20(int id) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            TimelineSlot* slot = &DAT_006fbf94->slots[index];
            if (!slot->locked) {
                slot->startA = 0.0f;
                slot->endA = 0.0f;
                slot->startB = 0.0f;
                slot->endB = 0.0f;
                FUN_004acc08(id);
                FUN_004ac990(id);
                FUN_004acc2c(id);
                FUN_004ac9b4(id);
            }
        }
    }
}

// 0x4AEBB0: length of the range the slot with this id uses, 0 if none.
extern "C" float FUN_004aebb0(int id) {
    float length = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            TimelineSlot* slot = &DAT_006fbf94->slots[index];
            switch (slot->kind) {
            case 1:
            case 3:
                length = slot->endA - slot->startA;
                break;
            case 2:
            case 4:
                length = slot->endB - slot->startB;
                break;
            }
        }
    }
    return length;
}


// 0x4ADB8C: add to value30 of the slot with this id and notify.
extern "C" void FUN_004adb8c(int id, float add) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            DAT_006fbf94->slots[index].value30 += add;
            FUN_004acc2c(id);
            FUN_004acc08(id);
            FUN_004ac9b4(id);
            FUN_004ac990(id);
        }
    }
}

// 0x4AE8EC: start of the range the slot with this id uses, 0 if none.
extern "C" float FUN_004ae8ec(int id) {
    float start = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            TimelineSlot* slot = &DAT_006fbf94->slots[index];
            unsigned int kind = slot->kind;
            if (kind == 1) start = slot->startA;
            else if (kind == 2) start = slot->startB;
            else if (kind == 3) start = slot->startA;
            else if (kind == 4) start = slot->startB;
        }
    }
    return start;
}

// 0x4AEB40: end of the range the slot with this id uses, 0 if none.
extern "C" float FUN_004aeb40(int id) {
    float end = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            TimelineSlot* slot = &DAT_006fbf94->slots[index];
            unsigned int kind = slot->kind;
            if (kind == 1) end = slot->endA;
            else if (kind == 2) end = slot->endB;
            else if (kind == 3) end = slot->endA;
            else if (kind == 4) end = slot->endB;
        }
    }
    return end;
}

// 0x4AF5D0: ratioNum / ratioDen for kinds 3 and 4 (1 when ratioDen <= 0), 0 otherwise.
extern "C" float FUN_004af5d0(int id) {
    float ratio = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, id);
        if (index >= 0) {
            TimelineSlot* slot = &DAT_006fbf94->slots[index];
            if (slot->kind == 3 || slot->kind == 4) {
                // Through a pointer to the pair: reading the two fields directly
                // gives different code (tried 2026-12-10).
                float* pair = &slot->ratioNum;
                float den = pair[1];
                if (den > 0.0f) ratio = pair[0] / den;
                else ratio = 1.0f;
            }
        }
    }
    return ratio;
}
