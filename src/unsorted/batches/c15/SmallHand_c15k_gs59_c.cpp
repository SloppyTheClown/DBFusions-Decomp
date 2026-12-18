// c15k list 59: second-pass hand matches
// Small game functions matched by hand (batch c15k, gs list 59 part 2, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;

// --- 0x3F669C --- set up the entry: mark it used, copy the 0x60-byte record, clear the dirty
// flag, then name the tail block (flag = "differs from the other name", name copied, max 0x40).
extern "C" void FUN_00177ff8(void* dst, const void* src, u32 size);
extern "C" int FUN_00303144(void* a, const char* b);
extern "C" void FUN_00145e24(void* dst, const char* src, u32 size);
struct NameBlock3f669c {
    char pad_00[0x14];
    bool differs;        // +0x14
    char name[0x40];     // +0x15
    char other[0x40];    // +0x55
    void SetName(const char* text) {
        if (FUN_00303144(other, text) == 0) differs = false; else differs = true;
        FUN_00145e24(name, text, 0x40);
    }
};
struct Entry3f669c {
    char pad_000[0xd56];
    bool used;                    // +0xd56
    char pad_d57[0xdb8 - 0xd57];
    char record[0x60];            // +0xdb8
    char pad_e18[0x5348 - 0xe18];
    bool dirty;                   // +0x5348
    char pad_5349[3];
    NameBlock3f669c names;        // +0x534c
};
extern "C" void FUN_003f669c(Entry3f669c* self, const void* record, const char* name) {
    self->used = true;
    FUN_00177ff8(self->record, record, 0x60);
    self->dirty = false;
    self->names.SetName(name);
}

// --- 0x3A0B70 --- constructor: slot triple at +4 = {0, -1, -1}, ids -1, counters zero,
// 0x20-byte name at +0x3E cleared. The triple is set through its own pointer (retail writes
// it with a write-back store), so it has its own init helper.
typedef unsigned short u16;
extern "C" void __aeabi_memclr(void* dst, u32 size);
struct SlotTriple3a0b70 { int count; int first; int last; };
static inline SlotTriple3a0b70* InitSlotTriple3a0b70(SlotTriple3a0b70* slots) {
    slots->count = 0;
    slots->first = -1;
    slots->last = -1;
    return slots;
}
struct Record3a0b70 {
    u8 active;                 // +0x00
    SlotTriple3a0b70 slots;    // +0x04
    int field_10;
    int id_14;
    int id_18;
    int field_1c, field_20, field_24, field_28, field_2c, field_30, field_34, field_38;
    u16 field_3c;
    char name[0x20];           // +0x3e
    u8 flag_5e;
    u8 flag_5f;
};
extern "C" Record3a0b70* FUN_003a0b70(Record3a0b70* self) {
    InitSlotTriple3a0b70(&self->slots);
    self->id_14 = -1;
    self->field_10 = 0;
    self->id_18 = -1;
    self->active = 0;
    self->field_1c = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_34 = 0;
    self->field_3c = 0;
    self->field_24 = 0;
    self->field_2c = 0;
    self->field_38 = 0;
    __aeabi_memclr(self->name, 0x20);
    self->flag_5e = 0;
    self->flag_5f = 0;
    return self;
}
