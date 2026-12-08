// Accessors for an array of 0x2C-byte records at +0x136C of an unidentified
// object (0x45B744, 0x45C694; the stride is the retail multiply by 0x2C).
// Field names are placeholders.

struct Record136C {
    unsigned char unknown0[0x20];
    int value20;                 // +0x20 (0x45C694 stores here)
    unsigned char unknown24[0x8];
};

struct Owner136C {
    unsigned char unknown0[0x136C];
    Record136C records[1];  // count unknown
};

// 0x45B744: the address of record `index`.
extern "C" Record136C* FUN_0045b744(Owner136C* owner, int index) {
    return &owner->records[index];
}

extern "C" void FUN_0045c694(Owner136C* owner, int index, int value) {
    owner->records[index].value20 = value;
}
