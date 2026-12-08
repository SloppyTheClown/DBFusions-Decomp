// 0x461D20: loads the int at +0x1C; if it is -1, loads the sound bank
// "sound/sys_encount.acb" via FUN_004f8000(path, 1) and stores the result back.

struct EncountObject_461d20 {
    int unknown_00[7];  // 0x00..0x1B
    int field_1c;       // +0x1C
};

extern "C" int FUN_004f8000(const char* path, int flag);

extern "C" void FUN_00461d20(EncountObject_461d20* obj) {
    if (obj->field_1c == -1) {
        obj->field_1c = FUN_004f8000("sound/sys_encount.acb", 1);
    }
}
