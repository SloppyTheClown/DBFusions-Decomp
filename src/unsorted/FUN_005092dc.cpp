// 0x5092DC: bounds-checked access to an array of 0x1C-byte records
// (pointer at +0x08, count at +0x0C); null when out of range.
// Names are placeholders.

struct Record_5092dc {
    unsigned char unknown00[0x1c];  // stride from code
};

struct Obj_5092dc {
    int unknown00[2];
    Record_5092dc* records;   // +0x08
    unsigned int count;       // +0x0C
};

extern "C" Record_5092dc* FUN_005092dc(Obj_5092dc* obj, unsigned int index) {
    if (index < obj->count) {
        return &obj->records[index];
    }
    return 0;
}
