// 0x3B46D0: release everything in the two 0x5c-byte groups at +0x54: each
// group's main item (FUN_00501040) and its four slot items (FUN_005012f4),
// clearing each pointer. Layout from the retail loop: groups at +0x54 + i*0x5c
// (main item first seen at +0x84), slots 0xc apart with the item at +0x08
// (first at +0x5c).
struct Slot_3b46d0 {
    int unknown_00[2];
    void* item;  // +0x08
};

struct Group_3b46d0 {
    Slot_3b46d0 slots[4];   // +0x00
    void* item;             // +0x30
    char unknown_34[0x28];  // group size 0x5c (retail stride)
};

struct Object_3b46d0 {
    char unknown_00[0x54];
    Group_3b46d0 groups[2];  // +0x54
};

extern "C" void FUN_00501040(void* item);
extern "C" void FUN_005012f4(void* item);

extern "C" void FUN_003b46d0(Object_3b46d0* obj) {
    for (int i = 0; i < 2; i++) {
        FUN_00501040(obj->groups[i].item);
        obj->groups[i].item = 0;
        for (int j = 0; j < 4; j++) {
            FUN_005012f4(obj->groups[i].slots[j].item);
            obj->groups[i].slots[j].item = 0;
        }
    }
}
