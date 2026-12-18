// 0x4BDB9C: clears flags +0x20/+0x22/+0x23 and the float at +0x38, and
// calls FUN_004909a4(&owner->member_25f4, 0) on the object two pointers away
// (self +0x18 -> +0x50C).
struct Obj_004909a4;                         // FUN_004909a4's object (4 slots from +4)
struct Owner_4bdb9c {
    char unknown_0000[0x25f4];
    char member_25f4;                        // +0x25F4, an Obj_004909a4
};
struct Inner_4bdb9c {
    int unknown_000[0x50c / 4];
    Owner_4bdb9c* owner;                     // +0x50C
};
struct Self_4bdb9c {
    int unknown_00[6];
    Inner_4bdb9c* inner;                     // +0x18
    int unknown_1c;
    unsigned short flag20;                   // +0x20
    unsigned char flag22;                    // +0x22
    unsigned char flag23;                    // +0x23
    int unknown_24[5];
    float value38;                           // +0x38
};
extern "C" void FUN_004909a4(Obj_004909a4* obj, int arg1);
extern "C" void FUN_004bdb9c(Self_4bdb9c* self) {
    self->flag23 = 0;
    self->value38 = 0.0f;
    self->flag20 = 0;
    FUN_004909a4((Obj_004909a4*)&self->inner->owner->member_25f4, 0);
    self->flag22 = 0;
}
