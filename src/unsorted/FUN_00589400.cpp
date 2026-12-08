// 0x589400: returns the first int of the (index + 1)-th 0x48-byte entry in the
// table pointer stored at +0x20 of the object in r0.
struct Entry {
    int value;
    int pad[17];
};

struct Holder {
    int pad[8];
    Entry* entries;
};

extern "C" int FUN_00589400(Holder* holder, int index) {
    return holder->entries[index + 1].value;
}
