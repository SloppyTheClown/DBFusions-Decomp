// 0x48ACFC: returns 1 if either of the two slots at +0x2f0c is of kind 6 and
// holds param_2 as its id; a kind-6 slot with id 0 ends the search with 0.
struct Slot_48acfc {
    int kind;  // 6 = the kind this check is about (retail literal)
    int id;
    int unknown_08;  // slots are 0xc bytes apart (+0x2f0c, +0x2f18)
};

struct Object_48acfc {
    char unknown_0000[0x2f0c];
    Slot_48acfc slots[2];  // +0x2f0c
};

extern "C" int FUN_0048acfc(Object_48acfc* obj, int id) {
    if (obj->slots[0].kind == 6) {
        if (obj->slots[0].id == 0) return 0;
        if (obj->slots[0].id == id) return 1;
    }
    if (obj->slots[1].kind != 6) return 0;
    if (obj->slots[1].id == 0) return 0;
    if (obj->slots[1].id == id) return 1;
    return 0;
}
