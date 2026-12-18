// 0x3DC1A4: initializes the object, dereferences the pointer at +0x88 (+8),
// passes it to FUN_0013cf90 with flag 1, then tail-calls FUN_00396e78 with
// the current value of DAT_006fdc08.

struct Inner {
    int unknown_00[2];  // 0x00, 0x04
    void* field_08;     // +0x08
};

struct Outer {
    int unknown_00[34]; // 0x00..0x87
    Inner* field_88;    // +0x88
};

extern "C" void FUN_003bc378(Outer* obj);
extern "C" void FUN_0013cf90(void* value, int flag);
extern "C" void FUN_00396e78(void* value);
extern "C" void* DAT_006fdc08;

extern "C" void FUN_003dc1a4(Outer* obj) {
    FUN_003bc378(obj);
    FUN_0013cf90(obj->field_88->field_08, 1);
    FUN_00396e78(DAT_006fdc08);
}
