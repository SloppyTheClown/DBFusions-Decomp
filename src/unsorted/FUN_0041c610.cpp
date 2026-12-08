// 0x41C610: if the int at +0x4c is non-zero, tail-call FUN_0041307c with the
// pointer at +0x208; otherwise return.
struct Obj_41c610 {
    int unknown_00[19];   // 0x00..0x4B
    int field_4c;         // +0x4C
    int unknown_50[110];  // 0x50..0x207
    void* field_208;      // +0x208
};

extern "C" void FUN_0041307c(void* arg);

extern "C" void FUN_0041c610(Obj_41c610* obj) {
    if (obj->field_4c == 0) {
        return;
    }
    FUN_0041307c(obj->field_208);
}
