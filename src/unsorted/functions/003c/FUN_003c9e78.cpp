// 0x3C9E78: same as FUN_003c40ec with count 2: fill a 0x28-byte buffer from the
// text at +0x15bc of the first entry behind +0x04 (FUN_003f2008), then pass it
// to the objects at +0x14 and +0x350 (FUN_00542490) when present.
struct Data_3c9e78 {
    char unknown_0000[0x15bc];
    char text_15bc;  // start of the text handed to FUN_003f2008
};

struct Object_3c9e78 {
    int unknown_00;
    Data_3c9e78** entries;  // +0x04
    int unknown_08[3];
    int target_14;
    char unknown_18[0x338];
    int target_350;
};

extern "C" void FUN_003f2008(char* text, char* buffer, int count);
extern "C" void FUN_00542490(int target, char* buffer);

extern "C" void FUN_003c9e78(Object_3c9e78* self) {
    Data_3c9e78** entries = self->entries;
    char buffer[0x28];  // 0x28: stack buffer size in retail
    FUN_003f2008(&entries[0]->text_15bc, buffer, 2);
    if (self->target_14 != 0) {
        FUN_00542490(self->target_14, buffer);
    }
    if (self->target_350 != 0) {
        FUN_00542490(self->target_350, buffer);
    }
}
