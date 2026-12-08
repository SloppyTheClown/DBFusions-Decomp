// 0x394438: runs 0x3F4580, then by the mode byte at +0x44E4: mode 1 calls
// 0x394114, mode 2 calls 0x3F2B68 with hash 0x39C3B8E2.
struct Object_394438 {
    char unknown_0000[0x44e4];
    unsigned char mode_44e4;
};
extern "C" void FUN_003f4580(Object_394438* self);
extern "C" void FUN_00394114(Object_394438* self);
extern "C" void FUN_003f2b68(Object_394438* self, unsigned int hash, int flag, int zero);

extern "C" void FUN_00394438(Object_394438* self) {
    FUN_003f4580(self);
    switch (self->mode_44e4) {
    case 1:
        FUN_00394114(self);
        break;
    case 2:
        FUN_003f2b68(self, 0x39c3b8e2, 2, 0);
        break;
    }
}
