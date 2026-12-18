// battle\BattleSimTimeline.cpp (0x4ADAC0-0x4AFC68, functions in retail order). Built with armcc 5.04.
// Not matched yet: 0x4ADAA4, 0x4AE100, 0x4AE52C, 0x4AEA50, 0x4AEC2C, 0x4AF1A4, 0x4AFA58.
// The callers of the slot lookup match only with the lookup in the same file
// (armcc then knows which registers it keeps).
#include "battle/BattleSimTimeline.h"

struct Heap;
namespace std { class bad_alloc; }
// Throwing form: retail does not test the result.
void* operator new(unsigned int size, Heap* heap) throw(std::bad_alloc); // _ZnwjP4Heap

// The parts of other classes this file uses. Names are placeholders.
struct BattleUnit {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual int v38(); // when true, 0x4AF4B8 leaves the length alone
    char unknown_0004[0x25F0 - 4];
    char* unknown_25F0;
    char unknown_25F4[0x3B50 - 0x25F4];
    unsigned char unknown_3B50;
};
struct BattleBalance {
    char unknown_000[0x170];
    float lengthCutPerMissingUnit; // +0x170
};
struct Battle {
    char unknown_0000[0x10C4];
    BattleBalance balance; // +0x10C4
    char unknown_1238[0x13DC - 0x1238];
    unsigned char unknown_13DC;

    BattleBalance* GetBalance() { return &balance; }
};
// On the stack of 0x4AE794; 0x4C405C constructs, 0x3033B8 destroys.
struct UnitList {
    char unknown_00[0x2C];
    unsigned int count;
    char unknown_30[4];
};

extern "C" {
extern Battle* DAT_006fbeec; // data; the running battle

int FUN_0011eb10(BattleUnit* unit); // checked cast: the object, 0 if it is not one
BattleUnit* FUN_0049b3cc(Battle* battle, int index);
int FUN_0049b504(Battle* battle); // unit count
BattleUnit** FUN_0049b61c(Battle* battle, BattleUnit* unit, int* count); // the unit's team
int FUN_0048ac80(Battle* battle);
int FUN_00170488(BattleUnit* unit); // team index
int FUN_001121f0(BattleUnit* unit);
void* FUN_0017047c(void* unit);
float FUN_005887a4(void* object, int id, int argument);
void FUN_0040ed30(void* object, int argument, float dt);
int FUN_0049f1e8();

int FUN_004c4b08(BattleUnit* unit);
BattleUnit* FUN_004c8fac(BattleUnit* unit);
int FUN_004c60e8(BattleUnit* unit);
void FUN_004c984c(int object);
void FUN_004acbb8(BattleUnit* unit);
void FUN_004acbe0(BattleUnit* unit, int argument);

// Called together whenever a slot changes; what each does is not known yet.
void FUN_004acc08(BattleUnit* unit);
void FUN_004ac990(BattleUnit* unit);
void FUN_004acc2c(BattleUnit* unit);
void FUN_004ac9b4(BattleUnit* unit);

void FUN_004c405c(UnitList* list);
void FUN_004c3d94(UnitList* list, BattleUnit* unit); // append
unsigned int FUN_004c3d7c(UnitList* list);           // count
BattleUnit* FUN_004c4040(UnitList* list, int index);
void FUN_003033b8(UnitList* list);

void FUN_0055bcfc(TimelineTween* tween);
void FUN_0055bd40(TimelineTween* tween, float from, float to, float seconds, void (*curve)());
void FUN_0055bd60(TimelineTween* tween, float dt);
void FUN_0055c778(); // curve passed to 0x55BD40

// Later in this file, or not matched yet.
int FUN_004adc3c(BattleSimTimeline* timeline, BattleUnit* unit);
int FUN_004ae100(BattleSimTimeline* timeline, TimelineSlot* slot, float dt);
void FUN_004ae52c(BattleSimTimeline* timeline, float dt);
void FUN_004aea50(BattleSimTimeline* timeline, float dt);
void FUN_004aec2c(BattleSimTimeline* timeline);
int FUN_004af1a4(BattleSimTimeline* timeline, BattleUnit* self, BattleUnit** out, int* count);
float FUN_004af4b8(BattleSimTimeline* timeline, BattleUnit* unit, float length);
void FUN_004af660(BattleSimTimeline* timeline, BattleUnit* unit, float dt);
void FUN_004afa58(BattleSimTimeline* timeline, int index, float length);
void FUN_004afadc(BattleSimTimeline* timeline, int index, BattleUnit* unit, unsigned char kind, float length);
}

// Getters retail has inlined into their callers (0x4AF0B4 has both).
static inline unsigned char GetSlotKind(BattleUnit* unit) {
    if (DAT_006fbf94 == 0) return TIMELINE_KIND_NONE;
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    if (index < 0) return TIMELINE_KIND_NONE;
    BattleSimTimeline* timeline = DAT_006fbf94;
    return timeline->slots[index].kind;
}

static inline float GetSlotBaseRatio(BattleUnit* unit) {
    float ratio = 0.0f;
    if (DAT_006fbf94) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            ratio = DAT_006fbf94->GetBaseRatio(index);
        }
    }
    return ratio;
}

// What a full gauge starts for the unit; false while it is not full.
static inline bool GetFinishedAction(BattleUnit* unit, short* action) {
    if (DAT_006fbf94 == 0) return false;
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    if (index >= 0) {
        BattleSimTimeline* timeline = DAT_006fbf94;
        if (timeline->slots[index].finished) {
            if (timeline->slots[index].kind == TIMELINE_KIND_A) { *action = 1; return true; }
            if (timeline->slots[index].kind == TIMELINE_KIND_B) { *action = 3; return true; }
        }
    }
    return false;
}

static inline void SwapSlots(BattleSimTimeline* timeline, int indexA, int indexB) {
    if (indexA == indexB) return;
    TimelineSlot old = timeline->slots[indexA];
    timeline->slots[indexA] = timeline->slots[indexB];
    timeline->slots[indexB] = old;
}

// Takes a share off gauge A, length first; each step reads the balance value again.
static inline void CutGaugeA(BattleSimTimeline* timeline, int index) {
    timeline->slots[index].gaugeA.max = (1.0f - DAT_006fbeec->GetBalance()->lengthCutPerMissingUnit) * timeline->slots[index].gaugeA.max;
    timeline->slots[index].gaugeA.current = (1.0f - DAT_006fbeec->GetBalance()->lengthCutPerMissingUnit) * timeline->slots[index].gaugeA.current;
}

// 0x4ADB8C: add to timer of the unit's slot and notify.
extern "C" void FUN_004adb8c(BattleUnit* unit, float add) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            DAT_006fbf94->slots[index].timer += add;
            FUN_004acc2c(unit);
            FUN_004acc08(unit);
            FUN_004ac9b4(unit);
            FUN_004ac990(unit);
        }
    }
}

// 0x4ADBF8: length of the unit's slot, 0 if none.
extern "C" float FUN_004adbf8(BattleUnit* unit) {
    float value = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            value = DAT_006fbf94->slots[index].length;
        }
    }
    return value;
}

// 0x4ADC3C: index of the unit's slot; if there is none, the first free
// slot; -1 when unit is 0 or nothing is free.
extern "C" int FUN_004adc3c(BattleSimTimeline* timeline, BattleUnit* unit) {
    if (unit == 0) {
        return -1;
    }
    int freeIndex = -1;
    for (int i = 0; i < 10; i++) {
        if (timeline->slots[i].unit == unit) {
            return i;
        }
        if (freeIndex == -1 && timeline->slots[i].unit == 0) {
            freeIndex = i;
        }
    }
    return freeIndex;
}

// 0x4ADC88
extern "C" float FUN_004adc88(BattleUnit* unit) {
    float value = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            value = DAT_006fbf94->slots[index].tween.remaining;
        }
    }
    return value;
}

// 0x4ADCCC: step the running tweens; `frames` is in 1/30 s. True if any ran.
extern "C" bool FUN_004adccc(float frames) {
    BattleSimTimeline* timeline = DAT_006fbf94;
    if (!timeline) return false;
    bool anyRunning = false;
    for (int i = 0; i < 10; i++) {
        if (timeline->slots[i].tween.IsRunning()) {
            FUN_0055bd60(&timeline->slots[i].tween, frames * (1.0f / 30.0f));
            anyRunning = true;
        }
    }
    return anyRunning;
}

// 0x4ADD44: set length of the unit's slot.
extern "C" void FUN_004add44(BattleUnit* unit, float value) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            BattleSimTimeline* timeline = DAT_006fbf94;
            timeline->slots[index].length = value;
        }
    }
}

// 0x4ADD80: end the wait of the unit's slot.
extern "C" void FUN_004add80(BattleUnit* unit) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            TimelineSlot* slot = &DAT_006fbf94->slots[index];
            slot->gaugeC.Set(0.0f, 0.0f);
            slot->LeaveWait();
        }
    }
}

// 0x4ADDEC
extern "C" unsigned char FUN_004addec(BattleUnit* unit) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index < 0) {
            return 0;
        }
        return DAT_006fbf94->slots[index].flag;
    }
    return 0;
}

// 0x4ADE2C
extern "C" void FUN_004ade2c(BattleUnit* unit, unsigned char flag) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            DAT_006fbf94->slots[index].flag = flag;
        }
    }
}

// 0x4ADE6C: add to value28 of the unit's slot.
extern "C" void FUN_004ade6c(BattleUnit* unit, float add) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            BattleSimTimeline* timeline = DAT_006fbf94;
            timeline->slots[index].value28 = timeline->slots[index].value28 + add;
        }
    }
}

// 0x4ADEB0: create the timeline if there is none.
extern "C" void FUN_004adeb0(Heap* heap, float scale, float nearThreshold) {
    if (DAT_006fbf94 == 0) {
        DAT_006fbf94 = new (heap) BattleSimTimeline(scale, nearThreshold);
    }
}

// 0x4ADF20: clear both ranges of the slot (unless it is finished) and notify.
extern "C" void FUN_004adf20(BattleUnit* unit) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            if (!DAT_006fbf94->slots[index].finished) {
                DAT_006fbf94->slots[index].gaugeA.current = 0.0f;
                DAT_006fbf94->slots[index].gaugeA.max = 0.0f;
                DAT_006fbf94->slots[index].gaugeB.current = 0.0f;
                DAT_006fbf94->slots[index].gaugeB.max = 0.0f;
                FUN_004acc08(unit);
                FUN_004ac990(unit);
                FUN_004acc2c(unit);
                FUN_004ac9b4(unit);
            }
        }
    }
}

// 0x4ADFA4: destroy the timeline.
extern "C" void FUN_004adfa4() {
    BattleSimTimeline* timeline = DAT_006fbf94;
    if (timeline != 0) {
        timeline->vtable->destroyAndFree(timeline);
        DAT_006fbf94 = 0;
    }
}

// 0x4ADFD4: true while the unit's timer runs. Retail does not test the index.
extern "C" bool FUN_004adfd4(BattleUnit* unit) {
    if (!DAT_006fbf94) return false;
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    return DAT_006fbf94->slots[index].timer > 0.0f;
}

// 0x4AE020: start kind 1 on a slot; the tween runs from the old ratio to 0.
extern "C" void FUN_004ae020(BattleSimTimeline* timeline, int index, float length) {
    float ratio = timeline->GetBaseRatio(index);
    FUN_0055bcfc(&timeline->slots[index].tween);
    FUN_0055bd40(&timeline->slots[index].tween, ratio, 0.0f, 1.5f, FUN_0055c778);
    FUN_0055bd60(&timeline->slots[index].tween, 0.0f);
    FUN_004afadc(timeline, index, timeline->slots[index].unit, TIMELINE_KIND_A, length);
}

// 0x4AE3A8
extern "C" void FUN_004ae3a8(float dt) {
    if (DAT_006fbf94) FUN_004aea50(DAT_006fbf94, dt);
}

// 0x4AE3C4: 1 plus the unit's value 0x17 (not below 0) for kinds 1 and 2,
// 1 for the others, 0 without a slot.
extern "C" float FUN_004ae3c4(BattleUnit* unit) {
    if (DAT_006fbf94 == 0) return 0.0f;
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    if (index < 0) return 0.0f;
    int object = FUN_0011eb10(unit);
    if (object) {
        if (DAT_006fbf94->IsRunningBase(index)) {
            float rate = FUN_005887a4(FUN_0017047c((void*)object), 0x17, 0) + 1.0f;
            if (rate < 0.0f) rate = 0.0f;
            return rate;
        }
    }
    return 1.0f;
}

// 0x4AE46C
extern "C" void FUN_004ae46c() {
    if (DAT_006fbf94) FUN_004aec2c(DAT_006fbf94);
}

// 0x4AE488: ratio of the unit's gauge A or B.
extern "C" float FUN_004ae488(BattleUnit* unit) {
    return GetSlotBaseRatio(unit);
}

// 0x4AE794: act on the units whose gauge is full; units with the flag at
// +0x1512 of their sub-record go last.
struct UnitSubRecord { char unknown_00[0x12]; unsigned char actsLast; };
extern "C" void FUN_004ae794(float dt) {
    BattleSimTimeline* timeline = DAT_006fbf94;
    if (timeline != 0) {
        float step = dt;
        UnitList last;
        FUN_004c405c(&last);
        for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) {
            BattleUnit* unit = FUN_0049b3cc(DAT_006fbeec, i);
            if (unit != 0) {
                FUN_0040ed30(FUN_0017047c(unit), 1, step);
                // Through a pointer to the sub-record: retail adds 0x1500, then reads +0x12.
                UnitSubRecord* record = (UnitSubRecord*)(unit->unknown_25F0 + 0x1500);
                if (record->actsLast != 0) {
                    FUN_004c3d94(&last, unit);
                } else {
                    FUN_004af660(timeline, unit, step);
                }
            }
        }
        for (unsigned int i = 0; i < FUN_004c3d7c(&last); i++) {
            FUN_004af660(timeline, FUN_004c4040(&last, i), step);
        }
        FUN_003033b8(&last);
    }
}

// 0x4AE8C0: the units that act next, in order; see 0x4AF1A4.
extern "C" void FUN_004ae8c0(BattleUnit* self, BattleUnit** out, int* count) {
    if (DAT_006fbf94) FUN_004af1a4(DAT_006fbf94, self, out, count);
}

// 0x4AE8EC: current value of the unit's gauge A or B, 0 if none.
extern "C" float FUN_004ae8ec(BattleUnit* unit) {
    float current = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            BattleSimTimeline* timeline = DAT_006fbf94;
            current = timeline->GetBaseCurrent(index);
        }
    }
    return current;
}

// 0x4AE95C: kind of the unit's slot.
extern "C" unsigned char FUN_004ae95c(BattleUnit* unit) {
    if (DAT_006fbf94 == 0) return TIMELINE_KIND_NONE;
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    if (index < 0) return TIMELINE_KIND_NONE;
    return DAT_006fbf94->slots[index].kind;
}

// 0x4AE99C: use up the slot's value28: kinds 1 and 2 start a wait that long, a wait gets longer.
// The nop pairs are in retail after both calls (likely calls the linker removed).
extern "C" void FUN_004ae99c(BattleUnit* unit) {
    if (DAT_006fbf94) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            float zero = 0.0f;
            int slotIndex = index; // the copy decides which register the calls take it from
            BattleSimTimeline* timeline = DAT_006fbf94;
            if (timeline->slots[index].value28 <= zero) { // "<=" first: retail skips with bls
            } else {
                unsigned int kind = timeline->slots[index].kind;
                if (kind == TIMELINE_KIND_A) {
                    FUN_004afadc(DAT_006fbf94, slotIndex, timeline->slots[index].unit, TIMELINE_KIND_A_WAIT, timeline->slots[index].value28); __nop(); __nop();
                } else if (kind == TIMELINE_KIND_B) {
                    FUN_004afadc(DAT_006fbf94, slotIndex, timeline->slots[index].unit, TIMELINE_KIND_B_WAIT, timeline->slots[index].value28); __nop(); __nop();
                } else {
                    FUN_004afa58(DAT_006fbf94, slotIndex, timeline->slots[index].value28);
                }
            }
            timeline->slots[index].value28 = zero;
        }
    }
}

// 0x4AEB40: length of the unit's gauge A or B, 0 if none.
extern "C" float FUN_004aeb40(BattleUnit* unit) {
    float length = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            BattleSimTimeline* timeline = DAT_006fbf94;
            length = timeline->GetBaseMax(index);
        }
    }
    return length;
}

// 0x4AEBB0: length of the range the unit's slot uses, 0 if none.
extern "C" float FUN_004aebb0(BattleUnit* unit) {
    float length = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            switch (DAT_006fbf94->slots[index].kind) {
            case 1:
            case 3:
                length = DAT_006fbf94->slots[index].gaugeA.max - DAT_006fbf94->slots[index].gaugeA.current;
                break;
            case 2:
            case 4:
                length = DAT_006fbf94->slots[index].gaugeB.max - DAT_006fbf94->slots[index].gaugeB.current;
                break;
            }
        }
    }
    return length;
}

// 0x4AF02C: shorten gauge A by the balance factor.
extern "C" void FUN_004af02c(BattleUnit* unit) {
    if (DAT_006fbf94 == 0) return;
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    if (index < 0) return;
    CutGaugeA(DAT_006fbf94, index);
}

// 0x4AF0B4: the ratio of gauge A or B, plus 1 unless gauge B is the unit's gauge.
extern "C" float FUN_004af0b4(BattleUnit* unit) {
    if (DAT_006fbf94 == 0) return 0.0f;
    unsigned char kind = GetSlotKind(unit);
    float ratio = GetSlotBaseRatio(unit);
    if (kind != TIMELINE_KIND_B && kind != TIMELINE_KIND_B_WAIT) ratio += 1.0f;
    return ratio;
}

// 0x4AF4B8: the length a gauge gets for this unit: shorter for every unit its
// team of five is missing.
// noinline: stand-in for 0x4AFA58, the second caller, which is not matched yet;
// with one caller armcc inlines it into 0x4AFADC, retail calls it.
extern "C" __declspec(noinline) float FUN_004af4b8(BattleSimTimeline* timeline, BattleUnit* key, float length) {
    BattleUnit* unit = key; // without the copy armcc swaps two registers
    if (unit != 0 && !unit->v38()) {
        if (FUN_0048ac80(DAT_006fbeec)) {
            return FUN_00170488(unit) ? 7777.0f : 10.0f;
        }
        int present = 0;
        int count = 0;
        BattleUnit** units = FUN_0049b61c(DAT_006fbeec, unit, &count);
        for (int i = 0; i < count; i++) {
            if (units[i] == unit || FUN_001121f0(units[i]) || DAT_006fbeec->unknown_13DC <= 1) {
                present++;
            }
        }
        int missing = 5 - present;
        length -= DAT_006fbeec->GetBalance()->lengthCutPerMissingUnit * (missing * length);
    }
    return length;
}

// 0x4AF5D0: how far the wait of the unit's slot is (1 when it has no length), 0 without a wait.
extern "C" float FUN_004af5d0(BattleUnit* unit) {
    float ratio = 0.0f;
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            if (DAT_006fbf94->slots[index].kind == TIMELINE_KIND_A_WAIT || DAT_006fbf94->slots[index].kind == TIMELINE_KIND_B_WAIT) {
                ratio = DAT_006fbf94->slots[index].gaugeC.Ratio();
            }
        }
    }
    return ratio;
}

// 0x4AF644
extern "C" void FUN_004af644(float dt) {
    if (DAT_006fbf94) FUN_004ae52c(DAT_006fbf94, dt);
}

// 0x4AF660: start what the unit's full gauge is for.
extern "C" void FUN_004af660(BattleSimTimeline* timeline, BattleUnit* key, float dt) {
    BattleUnit* unit = key; // same as in 0x4AF4B8
    short result;
    if (!GetFinishedAction(unit, &result)) return;
    unsigned char action = result;
    switch (action) {
    case 1:
    case 2:
        FUN_004acbe0(unit, 0);
        break;
    case 3: {
        if (FUN_004c4b08(unit)) {
            BattleUnit* other = FUN_004c8fac(unit);
            if (other) {
                if (!unit->unknown_3B50) return;
                if (!GetFinishedAction(other, &result)) return;
                action = result;
                if (action != 3) return;
            }
        } else if (FUN_004c60e8(unit)) {
            if (!FUN_001121f0(unit)) return;
        }
        FUN_004acbb8(unit);
        break;
    }
    }
}

// 0x4AF7B8: the same for the unit's slot. In this file because armcc keeps
// `length` in s0 over the lookup only when it can see the lookup.
extern "C" void FUN_004af7b8(BattleUnit* unit, unsigned char kind, float length) {
    if (DAT_006fbf94 == 0) {
        return;
    }
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    if (index < 0) {
        return;
    }
    FUN_004afadc(DAT_006fbf94, index, unit, kind, length);
}

// 0x4AF800: swap the slots of two units.
extern "C" void FUN_004af800(BattleUnit* unitA, BattleUnit* unitB) {
    if (DAT_006fbf94 != 0) {
        int indexA = FUN_004adc3c(DAT_006fbf94, unitA);
        if (indexA >= 0) {
            int indexB = FUN_004adc3c(DAT_006fbf94, unitB);
            if (indexB >= 0) SwapSlots(DAT_006fbf94, indexA, indexB);
        }
    }
}

// 0x4AF89C: free the unit's slot (the tween keeps its values).
extern "C" void FUN_004af89c(BattleUnit* unit) {
    if (!DAT_006fbf94) return;
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    if (index < 0) return;
    DAT_006fbf94->slots[index].unit = 0;
    DAT_006fbf94->slots[index].gaugeA.Set(0.0f, 0.0f);
    DAT_006fbf94->slots[index].gaugeB.Set(0.0f, 0.0f);
    DAT_006fbf94->slots[index].gaugeC.Set(0.0f, 0.0f);
    DAT_006fbf94->slots[index].kind = TIMELINE_KIND_NONE;
    DAT_006fbf94->slots[index].flag = 0;
    DAT_006fbf94->slots[index].finished = 0;
    DAT_006fbf94->slots[index].nearEnd = 0;
    DAT_006fbf94->slots[index].flags = 0;
    DAT_006fbf94->slots[index].length = 0.0f;
    DAT_006fbf94->slots[index].value28 = 0.0f;
    DAT_006fbf94->slots[index].timer = 0.0f;
}

// 0x4AF934: run all slots for one frame (up to 5 steps when fast; stops at a
// step where 0x4AE100 returns true). Returns the scaled time, 0 while paused.
extern "C" float FUN_004af934(float dt) {
    float zero = 0.0f;
    BattleSimTimeline* current = DAT_006fbf94;
    BattleSimTimeline* timeline;
    int stepsLeft;
    if (current != 0 && FUN_0049f1e8() == 0 && current->paused != 1) {
        timeline = DAT_006fbf94;
        stepsLeft = timeline->fast == 0 ? 1 : 5;
    } else {
        return zero;
    }
    do {
        int stop = 0;
        for (int i = 0; i < 10; i++) {
            if (FUN_004ae100(timeline, &timeline->slots[i], dt)) stop = 1;
        }
        if (stop) break;
        stepsLeft--;
    } while (stepsLeft > 0);
    BattleSimTimeline* after = DAT_006fbf94;
    float steps = after->fast != 0 ? 5.0f : 1.0f;
    return after->scale * (dt * steps);
}

// 0x4AFA10: true if the unit's slot has a flag set.
extern "C" bool FUN_004afa10(BattleUnit* unit) {
    if (DAT_006fbf94 == 0) return false;
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    if (index >= 0) {
        BattleSimTimeline* timeline = DAT_006fbf94;
        return timeline->slots[index].flags != 0;
    }
    return false;
}

// 0x4AFADC: start a kind on a slot with a new length.
extern "C" void FUN_004afadc(BattleSimTimeline* timeline, int index, BattleUnit* unit, unsigned char kind, float length) {
    timeline->slots[index].finished = 0;
    timeline->slots[index].unit = unit;
    if (kind != TIMELINE_KIND_A_WAIT && kind != TIMELINE_KIND_B_WAIT) {
        length = FUN_004af4b8(timeline, unit, length);
    }
    // While a wait runs, a new kind 1 or 2 only changes what it returns to.
    unsigned char slotKind = timeline->slots[index].kind;
    if (slotKind == TIMELINE_KIND_A_WAIT || slotKind == TIMELINE_KIND_B_WAIT) {
        if (kind == TIMELINE_KIND_A) slotKind = TIMELINE_KIND_A_WAIT;
        else if (kind == TIMELINE_KIND_B) slotKind = TIMELINE_KIND_B_WAIT;
        else slotKind = kind;
    } else {
        slotKind = kind;
    }
    timeline->slots[index].kind = slotKind;
    timeline->slots[index].length = length;
    if (kind == TIMELINE_KIND_A) {
        timeline->slots[index].gaugeA.Set(0.0f, length);
    } else if (kind == TIMELINE_KIND_B) {
        timeline->slots[index].gaugeB.Set(0.0f, length);
    } else if (kind == TIMELINE_KIND_A_WAIT || kind == TIMELINE_KIND_B_WAIT) {
        timeline->slots[index].gaugeC.Set(0.0f, length);
    }
}

// 0x4AFB78: set or clear flag bit 0 (which == 0) or bit 1 of the unit's slot.
extern "C" void FUN_004afb78(BattleUnit* unit, int on, int which) {
    if (DAT_006fbf94 != 0) {
        int index = FUN_004adc3c(DAT_006fbf94, unit);
        if (index >= 0) {
            DAT_006fbf94->SetFlag(index, on, which);
        }
    }
}

// 0x4AFBE4: true if no slot of kind 1 or 2 is finished or near its end.
extern "C" bool FUN_004afbe4(BattleSimTimeline* timeline) {
    for (int i = 0; i < 10; i++) {
        switch (timeline->slots[i].kind) {
        case TIMELINE_KIND_NONE:
            break;
        case TIMELINE_KIND_A:
        case TIMELINE_KIND_B:
            if (timeline->slots[i].finished || timeline->slots[i].nearEnd) return false;
            break;
        }
    }
    return true;
}

// 0x4AFC38: start kind 1 for the unit (0x4AE020) and notify.
extern "C" void FUN_004afc38(BattleUnit* unit, float length) {
    if (int object = FUN_0011eb10(unit)) FUN_004c984c(object);
    if (DAT_006fbf94 == 0) return;
    int index = FUN_004adc3c(DAT_006fbf94, unit);
    if (index < 0) return;
    FUN_004ae020(DAT_006fbf94, index, length);
    FUN_004acc08(unit);
    FUN_004ac990(unit);
    FUN_004acc2c(unit);
    FUN_004ac9b4(unit);
}
