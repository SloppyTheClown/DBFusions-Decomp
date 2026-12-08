#ifndef UNSORTED_SLOT_SET_38652C_H
#define UNSORTED_SLOT_SET_38652C_H

// The two records FUN_0038652C copies between: a description record
// (SlotSetDesc) and the object it configures (SlotSet). Owner classes are
// unknown; layouts come from FUN_0038652C's accesses (retail v2.2.0).
// The arrays are real arrays: retail indexes them per iteration
// (`add r3, r0, r0, lsl #1` = i * 12 for the slots), not with stepping
// pointers.

struct SlotValue {          // 12 bytes
    float value;
    float extra0;
    float extra1;
};

struct SlotTriple {         // 12 bytes, copied as a whole (ldm/stm triples)
    int a, b, c;
};

struct SlotSetDesc {
    unsigned char unknown_00[0x14];
    SlotValue slots[16];        // +0x14..+0xD3
    SlotTriple blocks[3];       // +0xD4..+0xF7
    int handle_f8;              // +0xF8: each handle is passed by address
    int handle_fc;              // +0xFC
    int handle_100;             // +0x100
    int handle_104;             // +0x104
    int handle_108;             // +0x108
    int handle_10c;             // +0x10C
    int handle_110;             // +0x110
    unsigned short word_114;    // +0x114
    unsigned char unknown_116[2];
    unsigned char byte_118;     // +0x118
    unsigned char byte_119;     // +0x119
    unsigned char byte_11a;     // +0x11A
    unsigned char defaultOn;    // +0x11B: used when an int argument is negative
};

struct SlotEntry {          // 16 bytes
    int index;
    SlotValue value;
};

struct SlotSet {
    unsigned char unknown_00[0x10];
    void *owner;                // +0x10: passed to every resolve call
    unsigned char unknown_14[4];
    int resolved_18;            // +0x18..+0x30: results of the resolve calls
    int resolved_1c;
    int resolved_20;
    int resolved_24;
    int resolved_28;
    int resolved_2c;
    int resolved_30;
    int word_34;                // +0x34
    unsigned char unknown_38[4];
    int zero_3c;                // +0x3C
    int byte_40;                // +0x40
    int byte_44;                // +0x44
    unsigned char unknown_48[8];
    int byte_50;                // +0x50
    unsigned char unknown_54[0xBC - 0x54];
    SlotTriple blocks[3];       // +0xBC
    unsigned char unknown_e0[0x1F0 - 0xE0];
    SlotEntry entries[16];      // +0x1F0
    unsigned char flag_2f0;     // +0x2F0
    unsigned char flag_2f1;     // +0x2F1
    unsigned char unknown_2f2;
    unsigned char on_2f3;       // +0x2F3
    unsigned char on_2f4;       // +0x2F4
};

#endif
