// 0x3CEBC4. Two guarded calls on embedded members: if the word at +0x1C is set
// it calls FUN_003bb91c on the member at +0x8; then, if the word at +0x358 is
// set, it passes the member at +0x344 and the second argument on to
// FUN_003e8c90 (a tail call in retail). The member types are not known yet.
struct Object_003cebc4 {
    unsigned char pad0[0x8];
    unsigned char member8[0x14];      // +0x8, passed to FUN_003bb91c
    int enabled1c;                    // +0x1C
    unsigned char pad20[0x344 - 0x20];
    unsigned char member344[0x14];    // +0x344, passed to FUN_003e8c90
    int enabled358;                   // +0x358
};
extern "C" void FUN_003bb91c(void* member, int value);
extern "C" void FUN_003e8c90(void* member, int value);

extern "C" void FUN_003cebc4(Object_003cebc4* object, int value) {
    if (object->enabled1c != 0) {
        FUN_003bb91c(object->member8, value);
    }
    if (object->enabled358 == 0) {
        return;
    }
    FUN_003e8c90(object->member344, value);
}
