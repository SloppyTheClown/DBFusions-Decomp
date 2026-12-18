// Same code as FUN_00392cec (src/unsorted/functions/0039/FUN_00392cec.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3C95B8: when the id at +0x30 is 0xB6F5052B or the mode byte at +0x38 is 1,
// sets up the sound manager (0x4F562C / 0x4F5844) and loads the
// "sound/comm.acb" cue sheet, handing a valid handle (not -1) to 0x4F863C.
// Returns the byte at +0x39. The return type is unsigned char: a bool member
// or bool return gives `ldrsb`/a normalising compare instead of retail's ldrb.
struct Obj392CEC {
    char unknown_00[0x30];
    unsigned id;               // +0x30, a hashed name
    char unknown_34[4];
    unsigned char mode;        // +0x38
    unsigned char result_39;   // +0x39, returned
};

extern "C" void* FUN_004f562c();  // sound manager instance
extern "C" void FUN_004f5844(void* manager, int a, int b, int c);
extern "C" int FUN_004f7a80(const char* path);  // returns -1 on failure
extern "C" void FUN_004f863c(int handle);

// Hashed id compared at +0x30 (retail literal; the name behind it is unknown)
static const unsigned kCommSoundId = 0xb6f5052b;

extern "C" unsigned char FUN_003c95b8(Obj392CEC* self) {
    if (self->id == kCommSoundId || self->mode == 1) {
        // 0x1F4 = 500, 0, -1: retail arguments of 0x4F5844 (meaning unknown)
        FUN_004f5844(FUN_004f562c(), 0x1f4, 0, -1);
        int handle = FUN_004f7a80("sound/comm.acb");
        if (handle != -1) {
            FUN_004f863c(handle);
        }
    }
    return self->result_39;
}
