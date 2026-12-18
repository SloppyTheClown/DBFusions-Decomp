// 0x58A8D4: for kinds 8-14 (low nibble of the first byte; range from the
// retail check) returns the entry at +0x44 of the object FUN_0058dd9c finds,
// otherwise the default entry at DAT_00772420. Names are placeholders; the
// entry's layout is unknown.

struct Entry_58a8d4 {
    int unknown00;
};

struct Obj_58a8d4 {
    unsigned char unknown00[0x44];
    Entry_58a8d4 entry;   // +0x44
};

extern "C" Entry_58a8d4 DAT_00772420;
extern "C" void* FUN_0041ece8();
extern "C" Obj_58a8d4* FUN_0058dd9c(void* owner, const unsigned char* key);

extern "C" Entry_58a8d4* FUN_0058a8d4(const unsigned char* key) {
    unsigned int kind = (key[0] & 0xf) - 8u;
    if (kind > 6u) {
        return &DAT_00772420;
    }
    return &FUN_0058dd9c(FUN_0041ece8(), key)->entry;
}
