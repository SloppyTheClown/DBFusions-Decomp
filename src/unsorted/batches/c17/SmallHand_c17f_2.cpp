// Constructors of three menu objects that each embed the same 12-slot table (hand batch c17f).
// The table's slot index goes through an int parameter (ClearSlot); indexing slots[i] directly with the
// unsigned loop counter moves the address into another register.
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" {
void __aeabi_memclr4(void* p, u32 size);
void FUN_0011039c(void* slot);  // resets one slot
}

struct Mark110390 {
    u8 on;
    float a, b, c, d;
    Mark110390();
    void Clear() { on = 0; a = 0.0f; b = 0.0f; c = 0.0f; d = 0.0f; }
};

struct Slot1103d8 {
    u8 body[0x70];
    Slot1103d8();
    void Clear() { FUN_0011039c(this); }
};

struct Slots {
    int count;
    u8 ids[0x150];
    u8 used[12];
    Slot1103d8 slots[12];
    Mark110390 marks[12];

    Slots() { Clear(); }
    void ClearSlot(int i) { slots[i].Clear(); }
    void Clear() {
        count = 0;
        __aeabi_memclr4(ids, sizeof(ids));
        for (u32 i = 0; i < 12; i++) {
            used[i] = 0;
            ClearSlot(i);
            marks[i].Clear();
        }
    }
};

struct Triple {
    int x0, x4;
    u8 x8;
    Triple() : x0(0), x4(0), x8(0) {}
};

struct SlotTable {
    u8 p0[0x10];
    Triple head;
    Slots slots;
    SlotTable() {}
};

struct Object_3f27c4 {
    u8 p0[0x4c];
    SlotTable table;
    Object_3f27c4();
};
Object_3f27c4::Object_3f27c4() {}

struct Object_442a04 {
    u8 p0[0x4c];
    SlotTable table;
    Object_442a04();
};
Object_442a04::Object_442a04() {}

struct Object_3f93f8 {
    u8 p0[0x80];
    SlotTable table;
    Object_3f93f8();
};
Object_3f93f8::Object_3f93f8() {}
