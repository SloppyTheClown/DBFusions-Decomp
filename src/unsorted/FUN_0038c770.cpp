// 0x38C770: runs 0x3F4580, then by the mode byte at +0x4468 either calls
// 0x3F2948(self, -1, 1) (mode 1) or 0x3F2B68 with hash 0xE737BF8C.
struct Object_38c770 {
    char unknown_0000[0x4468];
    unsigned char mode_4468;
};
extern "C" void FUN_003f4580(Object_38c770* self);
extern "C" void FUN_003f2948(Object_38c770* self, int index, int flag);
extern "C" void FUN_003f2b68(Object_38c770* self, unsigned int hash, int flag, int zero);

extern "C" void FUN_0038c770(Object_38c770* self) {
    FUN_003f4580(self);
    if (self->mode_4468 == 1) {
        FUN_003f2948(self, -1, 1);
    } else {
        FUN_003f2b68(self, 0xe737bf8c, 1, 0);
    }
}
