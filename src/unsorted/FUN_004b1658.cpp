// 0x4B1658: loads the global at 0x6FBF84, reads the pointer at +4; if non-null,
// returns the int at +0x10 of the pointed-to object, otherwise 0.

struct PtrTarget_4b1658 {
    int unknown_00[4];  // +0x00 to +0x0F
    int field_10;       // +0x10
};

struct GlobalPtr_4b1658 {
    int unknown_00;     // +0x00
    PtrTarget_4b1658* ptr;     // +0x04
};

extern "C" GlobalPtr_4b1658 DAT_006fbf84;

extern "C" int FUN_004b1658() {
    PtrTarget_4b1658* p = DAT_006fbf84.ptr;
    if (p != 0) {
        return p->field_10;
    }
    return 0;
}
