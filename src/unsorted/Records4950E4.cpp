// Setters on an array of 0x228-byte records inside one large object
// (0x4950E4, 0x4970D4-0x497A38). Each setter writes into the record picked by
// the object's current index at +0x80D8 and does nothing while the byte at
// +0x80DD is set. The stride is the retail multiply by 0x228.
//
// Where the array starts is a guess: the fields used sit at object offsets
// 0x425C-0x4438+4*n, and a record is 0x228 bytes, so the base lies in
// (0x4210, 0x425C]; 0x425C (the first field used) is assumed. The record count
// (28) is what fits before +0x80D8. Field names are placeholders.

struct Record4950E4 {
    float position[3];           // +0x000 (0x4971B8)
    unsigned char value00C;      // +0x00C (0x497A38)
    unsigned char unknown00D[0x1b];
    int value028;                // +0x028 (0x4950E4)
    unsigned char unknown02C[0x16c];
    int value198;                // +0x198 (0x497104)
    unsigned char unknown19C[0x40];
    float values1DC[19];         // +0x1DC, indexed (0x4970D4); count fills the record to 0x228
};

struct Owner4950E4 {
    unsigned char unknown0000[0x425c];
    Record4950E4 records[28];    // +0x425C (base is a guess, see above)
    unsigned char unknown7EBC[0x21c];
    int current;                 // +0x80D8: index of the record the setters write
    unsigned char unknown80DC;
    unsigned char locked;        // +0x80DD: setters do nothing while set
};

extern "C" void FUN_004950e4(Owner4950E4* owner, int value) {
    if (owner->locked == 0) {
        owner->records[owner->current].value028 = value;
    }
}

extern "C" void FUN_004970d4(Owner4950E4* owner, int index, float value) {
    if (owner->locked == 0) {
        owner->records[owner->current].values1DC[index] = value;
    }
}

extern "C" void FUN_00497104(Owner4950E4* owner, int value) {
    if (owner->locked == 0) {
        owner->records[owner->current].value198 = value;
    }
}

extern "C" void FUN_004971b8(Owner4950E4* owner, const float* position) {
    if (owner->locked == 0) {
        float x = position[0];
        float y = position[1];
        float z = position[2];
        int current = owner->current;
        owner->records[current].position[0] = x;
        owner->records[current].position[1] = y;
        owner->records[current].position[2] = z;
    }
}

extern "C" void FUN_00497a38(Owner4950E4* owner, unsigned char value) {
    if (owner->locked == 0) {
        owner->records[owner->current].value00C = value;
    }
}
