// Members of one large unidentified object, used by three neighbouring
// functions (0x502DE8, 0x5032CC, 0x503548). Treating them as one type is an
// assumption (adjacent code, offsets that do not overlap). Names are
// placeholders; offsets come from the code.

struct Entry5032CC {
    int unknown00[0x94 / 4];  // stride 0x94 from the retail multiply
};

// Retail reaches +0x4744..+0x474C from one base at +0x4000 (a member struct
// starting at +0x4744 makes armcc add 0x4744 instead), so a sub-object
// starts at +0x4000.
struct Part4000 {
    unsigned char unknown000[0x744];
    unsigned char state;   // +0x744
    unsigned char mode;    // +0x745
    unsigned char unknown746[2];
    int value;             // +0x748
    unsigned char flag;    // +0x74C
};

struct Object502DE8 {
    unsigned char unknown0000[0x2068];
    unsigned char flag2068;              // +0x2068
    unsigned char unknown2069[0x77];
    int counters20E0[6];                 // +0x20E0..+0x20F7
    unsigned char unknown20F8[0x60];
    Entry5032CC entries[52];             // +0x2158; count is a guess (most that fit before +0x4000)
    unsigned char unknown3F68[0x98];
    Part4000 part4000;                   // +0x4000
};

// 0x502DE8: clears the six ints at +0x20E0.
extern "C" void FUN_00502de8(Object502DE8* object) {
    object->counters20E0[0] = 0;
    object->counters20E0[1] = 0;
    object->counters20E0[2] = 0;
    object->counters20E0[3] = 0;
    object->counters20E0[4] = 0;
    object->counters20E0[5] = 0;
}

extern "C" Entry5032CC* FUN_005032cc(Object502DE8* object, int index) {
    return &object->entries[index];
}

extern "C" void FUN_00555410();

// 0x503548: resets the state bytes, stores `value`, then tail-calls 0x555410
// (no arguments: retail leaves r0 holding a scratch address at the branch).
extern "C" void FUN_00503548(Object502DE8* object, int value) {
    Part4000* state = &object->part4000;
    state->state = 0;
    state->mode = 4;
    state->value = value;
    state->flag = 0;
    object->flag2068 = 0;
    FUN_00555410();
}
