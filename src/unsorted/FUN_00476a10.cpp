// The two flags live at +0x3BCC/+0x3BCD; armcc 5.04 reaches them through a
// +0x3000 sub-object (`add r0, #0x3000; strb [#0xbcc]`).
struct Flags3000_476a10 {
    unsigned char pad0[0xbcc];
    unsigned char flagBCC; // +0x3bcc
    unsigned char flagBCD; // +0x3bcd
};
struct Object_476a10 {
    unsigned char pad0[0x3000];
    Flags3000_476a10 part; // +0x3000
};

extern "C" void FUN_00476a10(Object_476a10 *object) {
    Flags3000_476a10 &part = object->part;
    part.flagBCC = 0;
    part.flagBCD = 0;
}
