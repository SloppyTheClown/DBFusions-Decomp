// 0x3DBD00: runs 0x3F4580, then by the mode byte at +0x88: mode 1 calls
// 0x3DBAA0(self, 1), mode 2 calls 0x3F2B68 with hash 0xC622FFBC.
struct Object_3dbd00 {
    char unknown_00[0x88];
    unsigned char mode_88;
};
extern "C" void FUN_003f4580(Object_3dbd00* self);
extern "C" void FUN_003dbaa0(Object_3dbd00* self, int flag);
extern "C" void FUN_003f2b68(Object_3dbd00* self, unsigned int hash, int flag, int zero);

extern "C" void FUN_003dbd00(Object_3dbd00* self) {
    FUN_003f4580(self);
    switch (self->mode_88) {
    case 1:
        FUN_003dbaa0(self, 1);
        break;
    case 2:
        FUN_003f2b68(self, 0xc622ffbc, 2, 0);
        break;
    }
}
