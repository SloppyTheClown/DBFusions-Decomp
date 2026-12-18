extern "C" void FUN_004e5104(void* item);

struct Foo_4ea564 {
    int unknown_00[9];  // 0x00..0x23
    int count;          // 0x24
    void* items[1];     // 0x28
};

extern "C" void FUN_004ea564(Foo_4ea564* self, int index) {
    if (index != -1) {
        FUN_004e5104(self->items[index]);
        return;
    }
    int i = 0;
    if (self->count > 0) {
        do {
            FUN_004e5104(self->items[i]);
            i++;
        } while (i < self->count);
    }
}
