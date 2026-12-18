// 0x471E48: clears entry `index` of the pointer array at +0x1E4. If the
// entry is set and the registry lookup (0x55ECE4) accepts it, calls
// 0x56840C() then 0x5012F4(entry), then stores 0 back.

struct Object_471e48 {
    char unknown_000[0x1E4];
    void* entries_1e4[1];  // +0x1E4, length unknown
};

extern "C" int FUN_0055ece4(void* registry, void* entry);
extern "C" void FUN_0056840c(int object);
extern "C" void FUN_005012f4(void* entry);
extern "C" char DAT_0077271c[];

extern "C" void FUN_00471e48(Object_471e48* obj, int index) {
    if (obj->entries_1e4[index] != 0) {
        int found = FUN_0055ece4(DAT_0077271c, obj->entries_1e4[index]);
        if (found != 0) {
            FUN_0056840c(found);
            FUN_005012f4(obj->entries_1e4[index]);
        }
        obj->entries_1e4[index] = 0;
    }
}
