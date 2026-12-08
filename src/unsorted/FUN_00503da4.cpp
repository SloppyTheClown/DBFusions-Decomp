// 0x503DA4: sets up a state block at +0x4744 (active, a mode byte, a word set
// to 0x10, a cleared byte), clears the byte at +0x2068, then calls
// FUN_00555410. 0x10 is the retail constant; its meaning is unknown.
// Names are placeholders.

extern "C" void FUN_00555410();

struct Obj_503da4 {
    unsigned char unknown0000[0x2068];
    unsigned char flag2068;         // +0x2068
    unsigned char unknown2069[0x26db];
    unsigned char active4744;       // +0x4744
    unsigned char mode4745;         // +0x4745
    unsigned char unknown4746[2];
    unsigned int value4748;         // +0x4748
    unsigned char flag474C;         // +0x474C
};

extern "C" void FUN_00503da4(Obj_503da4* obj, int mode) {
    obj->active4744 = 1;
    obj->mode4745 = (unsigned char)mode;
    obj->value4748 = 0x10;
    obj->flag474C = 0;
    obj->flag2068 = 0;
    FUN_00555410();
}
