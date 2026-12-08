// 0x3C4750: sets up the member at +0x10 (0x373194, mode byte +0x446C = 5,
// then 0x3730F8 with kind 5 and the caller's value), stores hash 0x29FEBDC1
// at +0x440, then hands the object at +0xC to 0x3F2A54 (hash 0x3FF5896C).
struct Object_3c4750 {
    char unknown_0000[0xc];
    void* owner_0c;
    char member_10[0x440 - 0x10];
    unsigned int hash_440;
    char unknown_0444[0x446c - 0x444];
    unsigned char mode_446c;
};
extern "C" void FUN_00373194(void* member);
extern "C" void FUN_003730f8(void* member, int kind, int value);
extern "C" void FUN_003f2a54(void* owner, unsigned int hash, void* member, int flag);

extern "C" void FUN_003c4750(Object_3c4750* self, int value) {
    FUN_00373194(self->member_10);
    self->mode_446c = 5;
    FUN_003730f8(self->member_10, 5, value);
    self->hash_440 = 0x29febdc1;
    FUN_003f2a54(self->owner_0c, 0x3ff5896c, self->member_10, 1);
}
