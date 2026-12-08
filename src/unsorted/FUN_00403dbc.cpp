// 0x403DBC: calls FUN_003f4580, then if the byte at +0x8c is non-zero,
// tail-calls FUN_00403568; otherwise returns.

struct Obj_403dbc {
    int unknown_00[35];  // padding: field at +0x8C
    unsigned char flag;  // +0x8C
};

extern "C" void FUN_003f4580(Obj_403dbc* obj);
extern "C" void FUN_00403568(Obj_403dbc* obj);

extern "C" void FUN_00403dbc(Obj_403dbc* obj) {
    FUN_003f4580(obj);
    if (obj->flag != 0) {
        return FUN_00403568(obj);
    }
}
