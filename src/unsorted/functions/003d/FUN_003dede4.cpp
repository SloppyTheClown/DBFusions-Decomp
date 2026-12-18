// 0x3DEDE4: runs 0x3F3494, updates the member at +0x4504 (0x3B0CB8), then in
// mode 1 (byte +0x88) calls 0x3DECD8(self, 1).
struct Object_3dede4 {
    char unknown_0000[0x88];
    unsigned char mode_88;
    char unknown_0089[0x4504 - 0x89];
    char member_4504[1];
};
extern "C" void FUN_003f3494(Object_3dede4* self);
extern "C" void FUN_003b0cb8(void* member);
extern "C" void FUN_003decd8(Object_3dede4* self, int flag);

extern "C" void FUN_003dede4(Object_3dede4* self) {
    FUN_003f3494(self);
    FUN_003b0cb8(self->member_4504);
    if (self->mode_88 == 1) {
        FUN_003decd8(self, 1);
    }
}
