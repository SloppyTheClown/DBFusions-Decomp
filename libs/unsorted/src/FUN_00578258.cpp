// Same code as FUN_005781f8 (src/unsorted/functions/0057/FUN_005781f8.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x578258: copies a 0x40-byte file header out of `data` with 0x2FEF5C and,
// when its magic is "3DS1", keeps it at +0x38 and returns true. The header
// copy is armcc 4.1's vldmia/vstmia struct copy (two runs: 7 + 8 words after
// the magic, which is already in r0). 0x578258 is an identical copy.
struct Header5781F8 {
    unsigned magic;  // "3DS1"
    unsigned unknown_04[15];
};

struct Obj5781F8 {
    char unknown_00[0x38];
    Header5781F8 header;  // +0x38
};

// 0x2FEF5C called as (destination, source, size)
extern "C" void FUN_002fef5c(void* destination, const void* source, unsigned size);

// "3DS1" read as a little-endian word
static const unsigned kHeaderMagic = 0x31534433;

extern "C" bool FUN_00578258(Obj5781F8* self, const void* data) {
    Header5781F8 header;
    FUN_002fef5c(&header, data, sizeof(header));
    if (header.magic != kHeaderMagic) {
        return false;
    }
    self->header = header;
    return true;
}
