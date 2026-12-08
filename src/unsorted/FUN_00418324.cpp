// 0x418324: clears bit 7 of the byte at +0x68 of the object pointed to by the
// pointer stored at +0x138.
struct InnerObject_418324 {
    unsigned char pad_00[0x68];
    unsigned char flag; // +0x68
};

struct OuterObject_418324 {
    int pad_00[0x138 / 4];
    InnerObject_418324* inner; // +0x138
};

extern "C" void FUN_00418324(OuterObject_418324* outer) {
    unsigned char value = outer->inner->flag;
    value &= ~0x80;
    outer->inner->flag = value;
}
