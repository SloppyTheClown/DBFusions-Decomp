// battle\BattleSimTimeline: the battle's action timeline. Ten slots, one per
// unit; each slot has three gauges and the kind says which one is running.
// Path from the pool of 0x4AEC2C ("LocalTimelineBasicInit").
#ifndef BATTLE_BATTLESIMTIMELINE_H
#define BATTLE_BATTLESIMTIMELINE_H

struct BattleUnit; // the unit on a slot; its address is the key of every lookup

struct TimelineGauge {
    float current;
    float max;

    void Set(float newCurrent, float newMax) { current = newCurrent; max = newMax; }
    float Left() const { return max - current; }
    // A gauge without a length counts as full.
    float Ratio() const {
        if (max > 0.0f) return current / max;
        return 1.0f;
    }
};

// 0x18 bytes; 0x55BCFC resets it, 0x55BD40 starts it, 0x55BD60 steps it.
struct TimelineTween {
    float remaining; // > 0 while it runs
    char unknown_04[0x14];

    bool IsRunning() const { return remaining > 0.0f; }
};

// Kinds 3 and 4 are kinds 1 and 2 while gauge C (a wait) runs.
enum TimelineKind {
    TIMELINE_KIND_NONE = 0,
    TIMELINE_KIND_A = 1,
    TIMELINE_KIND_B = 2,
    TIMELINE_KIND_A_WAIT = 3,
    TIMELINE_KIND_B_WAIT = 4
};

struct TimelineSlot {
    BattleUnit* unit;       // +0x00, 0 = free slot
    TimelineGauge gaugeA;   // +0x04
    TimelineGauge gaugeB;   // +0x0C
    TimelineGauge gaugeC;   // +0x14
    unsigned char kind;     // +0x1C, TimelineKind
    unsigned char flag;     // +0x1D
    signed char finished;   // +0x1E, set when the running gauge is full
    unsigned char nearEnd;  // +0x1F
    unsigned int flags;     // +0x20, bits 0 and 1: 0x4AFB78
    float length;           // +0x24, length given to 0x4AFADC
    float value28;          // +0x28
    float timer;            // +0x2C, 0x4AEA50 runs the gauge back by this much
    TimelineTween tween;    // +0x30

    void LeaveWait() {
        if (kind == TIMELINE_KIND_A_WAIT) kind = TIMELINE_KIND_A;
        else if (kind == TIMELINE_KIND_B_WAIT) kind = TIMELINE_KIND_B;
    }
};

struct BattleSimTimeline;

struct BattleSimTimelineVtable {
    void (*destroy)(BattleSimTimeline*);
    void (*destroyAndFree)(BattleSimTimeline*);
};

extern "C" BattleSimTimelineVtable DAT_006dcdd4; // rodata
extern "C" void __aeabi_memclr4(void* memory, unsigned int size);

// 0x2E4 bytes (the size 0x4ADEB0 allocates).
struct BattleSimTimeline {
    BattleSimTimelineVtable* vtable;
    TimelineSlot slots[10];   // +0x004
    float scale;              // +0x2D4, speed
    unsigned char paused;     // +0x2D8
    float nearThreshold;      // +0x2DC, nearEnd is set when less than this is left
    unsigned char fast;       // +0x2E0: 5 steps per frame instead of 1
    unsigned char unknown_2E1;

    BattleSimTimeline(float newScale, float newNearThreshold) {
        vtable = &DAT_006dcdd4;
        scale = newScale;
        paused = 0;
        nearThreshold = newNearThreshold;
        fast = 0;
        unknown_2E1 = 0;
        __aeabi_memclr4(slots, sizeof(slots));
    }

    // These take the index, not a slot pointer: armcc adds the array's +4 on
    // its own for a pointer, retail has it folded into every offset.
    // current / max of gauge A or B, whichever the kind belongs to; 0 without a kind.
    float GetBaseCurrent(int index) const {
        if (slots[index].kind == TIMELINE_KIND_A) return slots[index].gaugeA.current;
        else if (slots[index].kind == TIMELINE_KIND_B) return slots[index].gaugeB.current;
        else if (slots[index].kind == TIMELINE_KIND_A_WAIT) return slots[index].gaugeA.current;
        else if (slots[index].kind == TIMELINE_KIND_B_WAIT) return slots[index].gaugeB.current;
        return 0.0f;
    }
    float GetBaseMax(int index) const {
        if (slots[index].kind == TIMELINE_KIND_A) return slots[index].gaugeA.max;
        else if (slots[index].kind == TIMELINE_KIND_B) return slots[index].gaugeB.max;
        else if (slots[index].kind == TIMELINE_KIND_A_WAIT) return slots[index].gaugeA.max;
        else if (slots[index].kind == TIMELINE_KIND_B_WAIT) return slots[index].gaugeB.max;
        return 0.0f;
    }

    // Flag bit 0 (which == 0) or bit 1.
    void SetFlag(int index, int on, int which) {
        if (which == 0) {
            if (on == 0) slots[index].flags &= ~1u;
            else slots[index].flags |= 1u;
        } else {
            if (on == 0) slots[index].flags &= ~2u;
            else slots[index].flags |= 2u;
        }
    }

    bool IsRunningBase(int index) const {
        return slots[index].kind == TIMELINE_KIND_A || slots[index].kind == TIMELINE_KIND_B;
    }

    // Ratio of gauge A or B, whichever the kind belongs to; 0 without a kind.
    float GetBaseRatio(int index) const {
        switch (slots[index].kind) {
        case TIMELINE_KIND_A:
        case TIMELINE_KIND_A_WAIT:
            return slots[index].gaugeA.Ratio();
        case TIMELINE_KIND_B:
        case TIMELINE_KIND_B_WAIT:
            return slots[index].gaugeB.Ratio();
        }
        return 0.0f;
    }
};

extern "C" BattleSimTimeline* DAT_006fbf94; // data; null until a timeline exists

#endif
