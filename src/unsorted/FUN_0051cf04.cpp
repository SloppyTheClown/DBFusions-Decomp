struct Record_0051cf04 {
    int value;
};

struct Obj_0051cf04 {
    char unknown_0000[0x200];
    int index;
    Record_0051cf04 entries[1];
    char unknown_0208[0x7c];
    Record_0051cf04 entries_284[1];
};

extern "C" void FUN_0051cf04(Obj_0051cf04* obj, int a, int b) {
    obj->entries[obj->index].value = b;
    obj->entries_284[obj->index].value = a;
    obj->index = obj->index + 1;
}
