// 0x4B002C: if the pointer at DAT_006fbf00+8 is non-null, store the argument
// at +0x04 of the pointed-to struct and_4b002c zero +0x08.

struct HeapStruct_4b002c {
    int unknown_00;
    int value;
    int zero;
};

struct GlobalStruct_4b002c {
    int unknown_00[2];
    HeapStruct_4b002c* ptr;
};

extern "C" GlobalStruct_4b002c DAT_006fbf00;

extern "C" void FUN_004b002c(int value) {
    HeapStruct_4b002c* p = DAT_006fbf00.ptr;
    if (p != 0) {
        p->value = value;
        p->zero = 0;
    }
}
