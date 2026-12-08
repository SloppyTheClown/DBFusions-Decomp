// 0x421F0C: if slot `index` (+4) holds an entry that 0x55ECE4 finds in the
// registry at 0x77271C, calls 0x412C88(owner at +0, index, 0, 0).
struct Object_421f0c {
    void* owner;
    void* slots[1];
};
extern "C" int FUN_0055ece4(void* registry, void* entry);
extern "C" void FUN_00412c88(void* owner, int index, int a, int b);
extern "C" char DAT_0077271c[];

extern "C" void FUN_00421f0c(Object_421f0c* self, int index) {
    void* entry = self->slots[index];
    if (entry != 0 && FUN_0055ece4(DAT_0077271c, entry) != 0) {
        FUN_00412c88(self->owner, index, 0, 0);
    }
}
