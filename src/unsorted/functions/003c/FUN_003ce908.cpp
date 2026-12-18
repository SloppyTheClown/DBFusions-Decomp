// Same code as FUN_003cebc4 (src/unsorted/functions/003c/FUN_003cebc4.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3CE908. Two guarded calls on embedded members: if the word at +0x1C is set
// it calls FUN_003bb7d8 on the member at +0x8; then, if the word at +0x358 is
// set, it passes the member at +0x344 and the second argument on to
// FUN_003e88d4 (a tail call in retail). The member types are not known yet.
struct Object_003ce908 {
    unsigned char pad0[0x8];
    unsigned char member8[0x14];      // +0x8, passed to FUN_003bb7d8
    int enabled1c;                    // +0x1C
    unsigned char pad20[0x344 - 0x20];
    unsigned char member344[0x14];    // +0x344, passed to FUN_003e88d4
    int enabled358;                   // +0x358
};
extern "C" void FUN_003bb7d8(void* member, int value);
extern "C" void FUN_003e88d4(void* member, int value);

extern "C" void FUN_003ce908(Object_003ce908* object, int value) {
    if (object->enabled1c != 0) {
        FUN_003bb7d8(object->member8, value);
    }
    if (object->enabled358 == 0) {
        return;
    }
    FUN_003e88d4(object->member344, value);
}
