// 0x399AEC: resets the member at +0x88 (0x373194), sets it up with kind 0x12
// and hash 0x72DD4493 (0x3730F8), then hands it to 0x3F2A54 with hash
// 0x3FF5896C.
struct Object_399aec {
    char unknown_00[0x88];
    char member_88[1];
};
extern "C" void FUN_00373194(void* member);
extern "C" void FUN_003730f8(void* member, int kind, unsigned int hash);
extern "C" void FUN_003f2a54(Object_399aec* self, unsigned int hash, void* member, int flag);

extern "C" void FUN_00399aec(Object_399aec* self) {
    FUN_00373194(self->member_88);
    FUN_003730f8(self->member_88, 0x12, 0x72dd4493);
    FUN_003f2a54(self, 0x3ff5896c, self->member_88, 1);
}
