// 0x55FB68. For each object in a counted list, calls its virtual at vtable
// offset 0x20 (slot 8) with the float argument (retail: count at +0,
// pointers from +4, `ldr r1,[r0]` / `ldr r1,[r1,#0x20]` / `blx r1`; the float
// is saved in s16 and moved back to s0 before each call). Reads like a per-frame Update(deltaTime); class unknown,
// slots 0-7 are placeholders that only fix the offset.
struct Updatable {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Update(float deltaTime);  // vtable +0x20
};

struct UpdatableList {
    int count;             // +0x00
    Updatable *items[1];   // +0x04, `count` entries
};

extern "C" void FUN_0055fb68(UpdatableList *list, float deltaTime) {
    for (int i = 0; i < list->count; i++) {
        list->items[i]->Update(deltaTime);
    }
}
