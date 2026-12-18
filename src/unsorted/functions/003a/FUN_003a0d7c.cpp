// 0x3A0D7C: copy the current record's value from the global at DAT_006fd868
// into self, call FUN_00559d64(FUN_00501ee8(), 0xf), look up the child with
// name hash 0x72c48c23 and clear its byte at +0x8a.
struct Record_3a0d7c {
    int value;
    char unknown_04[0x14];  // records are 0x18 bytes (retail: index * 0x18)
};

struct Global_3a0d7c {
    char unknown_000[0x430];
    Record_3a0d7c records[(0x508 - 0x430) / 0x18];  // +0x430 up to the index at +0x508
    int currentIndex;                               // +0x508
};

struct Child_3a0d7c {
    char unknown_00[0x8a];
    unsigned char flag_8a;
};

struct Lookup_3a0d7c;  // same kind of object FUN_0038f440 passes to FUN_00158e28

struct Obj_003a0d7c {
    char unknown_00[0x18];
    Lookup_3a0d7c* lookup;  // +0x18
    char unknown_1c[0x6c];
    int value_88;
    Child_3a0d7c* child_8c;
};

extern "C" int FUN_00501ee8();
extern "C" void FUN_00559d64(int a, int b);
extern "C" Child_3a0d7c* FUN_00158e28(Lookup_3a0d7c* lookup, unsigned int nameHash);
extern "C" Global_3a0d7c* DAT_006fd868;

extern "C" void FUN_003a0d7c(Obj_003a0d7c* self) {
    Global_3a0d7c* global = DAT_006fd868;
    self->value_88 = global->records[global->currentIndex].value;
    FUN_00559d64(FUN_00501ee8(), 0xf);
    Child_3a0d7c* child = FUN_00158e28(self->lookup, 0x72c48c23);  // 0x72c48c23: name hash (retail literal)
    self->child_8c = child;
    child->flag_8a = 0;
}
