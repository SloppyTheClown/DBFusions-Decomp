// armcc: 4.1
// c15k list 59: second-pass hand matches (armcc 4.1)
// Small game functions matched by hand (batch c15k, gs list 59) that need armcc 4.1.
typedef unsigned int u32;
typedef unsigned char u8;

// --- 0x3bef84: for the 8 groups under the 0x55417192 node, set bit 0 of the
// 0x16dd9ce5 child's flag byte (+0x214) to !on
struct Node3bef84 {
    char p0[0x64];
    int group;  // +0x64
};
struct Owner3bef84 {
    char p0[8];
    Node3bef84* root;  // +8
};
extern "C" Node3bef84* FUN_0013cc5c(Node3bef84* node, u32 nameHash, int index);
struct Child3bef84 {
    char p0[0x214];
    u8 hidden : 1;  // +0x214 bit 0
    u8 otherBits : 7;
    void SetHidden(bool value) { hidden = value; }
};
struct Obj3bef84 {
    int unknown0;
    Owner3bef84* owner;  // +4
};
extern "C" void FUN_003bef84(Obj3bef84* self, bool on) {
    Node3bef84* base = FUN_0013cc5c(self->owner->root, 0x55417192, self->owner->root->group);
    for (u32 i = 0; i < 8; i++) {
        Child3bef84* child = (Child3bef84*)FUN_0013cc5c(base, 0x16dd9ce5, i);
        if (child) child->SetHidden(!on);
    }
}

// --- 0x3af4bc: when the wanted state (FUN_003ad320 of the kind byte +4)
// differs from the record's stored flag (+0x16c): refresh parts 1, 2 and 4
// and store the new state (-1 on / 0 off)
struct Record3af4bc {
    char p0[0x16c];
    int flag;  // +0x16c
    bool IsOn() { return flag != 0; }
    void SetOn(bool on) { flag = on ? -1 : 0; }
};
struct Obj3af4bc {
    int unknown0;
    u8 kind;  // +4
    char p5[0x40 - 5];
    Record3af4bc* record;  // +0x40
};
extern "C" bool FUN_003ad320(Obj3af4bc* self, int kind);
extern "C" void FUN_003afa3c(Obj3af4bc* self, int part);
extern "C" void FUN_003af4bc(Obj3af4bc* self) {
    bool wanted = FUN_003ad320(self, self->kind);
    bool current = self->record->IsOn();
    if (wanted == current) return;
    FUN_003afa3c(self, 1);
    FUN_003afa3c(self, 2);
    FUN_003afa3c(self, 4);
    self->record->SetOn(wanted);
}

// --- 0x57d204: parse up to maxLength decimal digits of a 16-bit string into
// *out; 0 when maxLength <= 0 or a non-digit is met. (*text is re-read in
// each use: a local copy of the character loses the -48 register.)
typedef unsigned short u16;
extern "C" int FUN_0057d204(int* out, const u16* text, int maxLength) {
    if (maxLength <= 0) return 0;
    *out = 0;
    while (--maxLength >= 0 && *text != 0) {
        if (!((u32)(*text - '0') < 10)) return 0;
        *out = *out * 10 + (*text - '0');
        text++;
    }
    return 1;
}

// --- 0x3b6398: FUN_003f3494, then when the state byte (+0x88) is 1 start the
// pending command (+0x24) by its kind: 0 FUN_003f2fc4, 1 FUN_003f2948, 2 FUN_003f2b68
struct Command3b6398 {
    char p0[8];
    u8 kind;  // +8
    char p9[3];
    int argC;    // +0xc
    u32 hash10;  // +0x10
    int arg14;   // +0x14
};
struct Obj3b6398 {
    char p0[0x24];
    Command3b6398* command;  // +0x24
    char p28[0x88 - 0x28];
    u8 state;  // +0x88
};
extern "C" void FUN_003f3494(Obj3b6398* self);
extern "C" void FUN_003f2fc4(Obj3b6398* self, Command3b6398* command, int flag);
extern "C" void FUN_003f2948(Obj3b6398* self, int arg, int flag);
extern "C" void FUN_003f2b68(void* self, u32 hash, int flag, int arg);
static inline void StartCommand3b6398(Obj3b6398* self, Command3b6398* command, int flag) {
    switch (command->kind) {
    case 0: FUN_003f2fc4(self, command, flag); break;
    case 1: FUN_003f2948(self, command->arg14, 1); break;
    case 2: FUN_003f2b68(self, command->hash10, flag, command->argC); break;
    }
}
extern "C" void FUN_003b6398(Obj3b6398* self) {
    FUN_003f3494(self);
    if (self->state == 1) StartCommand3b6398(self, self->command, 1);
}
