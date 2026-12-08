// Two int pairs selected by the index at +0x7F58 of an unidentified object
// (0x593E58, 0x593E74). Pair sizes follow from the gaps between the offsets
// (+0x7F48, +0x7F50, +0x7F58), so the index is presumably 0 or 1.

struct Object593E58 {
    unsigned char unknown0000[0x7F48];
    int firstPair[2];   // +0x7F48
    int secondPair[2];  // +0x7F50
    int selected;       // +0x7F58
};

extern "C" int FUN_00593e58(Object593E58* object) {
    return object->firstPair[object->selected];
}

extern "C" int FUN_00593e74(Object593E58* object) {
    return object->secondPair[object->selected];
}
