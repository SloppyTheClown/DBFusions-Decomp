// 0x5032AC: FUN_00177ff8(destination, &entry [index] at +0x2100, 0x94): a copy of
// one 0x94-byte entry.
struct Entry_005032ac { int unknown_00[0x94 / 4]; };
struct Object_005032ac {
    char unknown_00[0x2100];
    Entry_005032ac entries[1];  // +0x2100
};
extern "C" void FUN_00177ff8(void* destination, Entry_005032ac* source, int size);
extern "C" void FUN_005032ac(Object_005032ac* object, int index, void* destination) {
    FUN_00177ff8(destination, &object->entries[index], sizeof(Entry_005032ac));
}
