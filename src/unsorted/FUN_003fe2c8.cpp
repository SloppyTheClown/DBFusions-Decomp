// 0x3FE2C8: clears three 0x3C-byte records at +0x410 (stores interleaved in
// the order records 1, 2, 0; same field order within each record).
struct Record_3fe2c8 {
    int f_00;
    int f_04;
    int f_08;
    int f_0c;
    int f_10;
    int f_14;
    char pad_18[8];
    int f_20;
    char pad_24[8];
    int f_2c;
    int f_30;
    char pad_34[8];
};

struct Obj_3fe2c8 {
    char pad_000[0x410];
    Record_3fe2c8 records[3];  // +0x410, 0x3C bytes each
};

extern "C" void FUN_003fe2c8(Obj_3fe2c8* obj) {
    obj->records[1].f_00 = 0;
    obj->records[1].f_04 = 0;
    obj->records[1].f_0c = 0;
    obj->records[1].f_14 = 0;
    obj->records[1].f_2c = 0;
    obj->records[1].f_08 = 0;
    obj->records[1].f_20 = 0;
    obj->records[1].f_10 = 0;
    obj->records[1].f_30 = 0;
    obj->records[2].f_00 = 0;
    obj->records[2].f_04 = 0;
    obj->records[2].f_0c = 0;
    obj->records[2].f_14 = 0;
    obj->records[2].f_2c = 0;
    obj->records[2].f_08 = 0;
    obj->records[2].f_20 = 0;
    obj->records[2].f_10 = 0;
    obj->records[2].f_30 = 0;
    obj->records[0].f_00 = 0;
    obj->records[0].f_04 = 0;
    obj->records[0].f_0c = 0;
    obj->records[0].f_14 = 0;
    obj->records[0].f_2c = 0;
    obj->records[0].f_08 = 0;
    obj->records[0].f_20 = 0;
    obj->records[0].f_10 = 0;
    obj->records[0].f_30 = 0;
}
