// battle\BattleSimTimeline: up to 10 timeline slots, looked up by id.
// Path from the pool of 0x4AEC2C ("LocalTimelineBasicInit").
#ifndef BATTLE_BATTLESIMTIMELINE_H
#define BATTLE_BATTLESIMTIMELINE_H

// One timeline slot, 0x48 bytes (index * 9 * 8 in both functions below).
struct TimelineSlot {
    int unknown_00;
    int id;           // +0x04, 0 = free slot
    float startA;     // +0x08
    float endA;       // +0x0C
    float startB;     // +0x10
    float endB;       // +0x14
    float ratioNum;   // +0x18: kinds 3 and 4, 0x4AF5D0 returns ratioNum / ratioDen
    float ratioDen;   // +0x1C
    unsigned char kind; // +0x20: 1 and 3 use the A range, 2 and 4 the B range
    unsigned char flag; // +0x21
    unsigned char locked; // +0x22: when set, 0x4ADF20 leaves the ranges alone
    char unknown_23[5];
    float value28;      // +0x28
    float value2C;      // +0x2C
    float value30;    // +0x30: 0x4ADB8C adds to it
    float value34;      // +0x34
    char unknown_38[0x48 - 0x38];
};

struct BattleSimTimeline {
    TimelineSlot slots[10]; // +0x00, the search loop stops at 10
};

extern "C" BattleSimTimeline* DAT_006fbf94; // data; null until a timeline exists

#endif
