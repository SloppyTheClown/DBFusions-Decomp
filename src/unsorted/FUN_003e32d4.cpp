// 0x3E32D4: runs 0x3F4580, then calls 0x3F2B68 with the word at +0x24 as
// last argument: hash 0x139518BB (flag 2) when the byte at +0x4540 is set,
// else hash 0x77C9AE8B (flag 1).
struct Object_3e32d4 {
    char unknown_0000[0x24];
    int value_24;
    char unknown_0028[0x4540 - 0x28];
    unsigned char flag_4540;
};
extern "C" void FUN_003f4580(Object_3e32d4* self);
extern "C" void FUN_003f2b68(Object_3e32d4* self, unsigned int hash, int flag, int value);

extern "C" void FUN_003e32d4(Object_3e32d4* self) {
    FUN_003f4580(self);
    if (self->flag_4540) {
        FUN_003f2b68(self, 0x139518bb, 2, self->value_24);
    } else {
        FUN_003f2b68(self, 0x77c9ae8b, 1, self->value_24);
    }
}
