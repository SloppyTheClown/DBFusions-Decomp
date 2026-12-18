// 0x590BBC: looks up the 0x158-byte record (stride from code) for the 16-bit
// id at *id in the record array that the object at DAT_006fc1b4 points to at
// +0xB8 (via its pointer at +0x1C). 0xFFFF means "no record". Names are
// placeholders.

struct Record_590bbc {
    unsigned char unknown000[0x158];
};

struct Inner_590bbc {
    int pad[46];
    Record_590bbc* records;  // +0xB8
};

struct Outer_590bbc {
    int pad[7];
    Inner_590bbc* ptr;       // +0x1C
};

extern "C" Outer_590bbc DAT_006fc1b4;

extern "C" Record_590bbc* FUN_00590bbc(const unsigned short* id) {
    unsigned short v = *id;
    if (v == 0xffff) {
        return 0;
    }
    return &DAT_006fc1b4.ptr->records[v];
}
