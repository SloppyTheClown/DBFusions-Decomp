// 0x48011C: if 0x48DDC4 accepts the unit, updates it (0x48D8BC, 0x4ADB8C),
// then adds its linked unit (+0x3BC4, if any) and the unit itself to the
// owner's list at +0xF60 (0x4C4DF0).
struct Unit_48011c {
    char unknown_0000[0x3BC4];
    Unit_48011c* linked_3bc4;  // +0x3BC4
};

struct Owner_48011c {
    char unknown_000[0xF60];
    char list_f60[1];  // +0xF60, type unknown (only its address is used)
};

extern "C" int FUN_0048ddc4(Unit_48011c* unit);
extern "C" void FUN_0048d8bc(Unit_48011c* unit, int value);
extern "C" void FUN_004adb8c(Unit_48011c* unit);
extern "C" void FUN_004c4df0(void* list, Unit_48011c* unit);

extern "C" void FUN_0048011c(Owner_48011c* owner, Unit_48011c* unit, int value) {
    if (FUN_0048ddc4(unit) == 0) return;
    FUN_0048d8bc(unit, value);
    FUN_004adb8c(unit);
    Unit_48011c* linked = unit->linked_3bc4;
    if (linked != 0) {
        FUN_004c4df0(owner->list_f60, linked);
    }
    FUN_004c4df0(owner->list_f60, unit);
}
