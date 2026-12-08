// 0x401334: if the int at +0x30 matches the constant and FUN_003f4a30 reports
// "not 4 or 3", tail-call FUN_003f2b28 with 0; otherwise return.
struct Block3F2C04 {
    unsigned char unknown0000[0x15D0];
    unsigned char state15D0;
    unsigned char unknown15D1[0x2A10 - 0x15D1];
    int value2A10;
};

struct Owner3F2C04 {
    int unknown00[6];
    Block3F2C04* block;
    int unknown1C[5];
    int field30;
};

extern "C" bool FUN_003f4a30(Owner3F2C04* owner);
extern "C" void FUN_003f2b28(Owner3F2C04* owner, int arg);

extern "C" void FUN_00401334(Owner3F2C04* owner) {
    if (owner->field30 == 0x486438b1) {
        if (FUN_003f4a30(owner) == 0) {
            FUN_003f2b28(owner, 0);
        }
    }
}
