// 0x596880: returns the address of record `index` in the 0xFC-byte record
// array the object points to at +0x10C.

struct Record_596880 {
    char unknown_00[0xfc];
};

struct Obj_596880 {
    int unknown_000[67];
    Record_596880* records;   // +0x10C
};

extern "C" Record_596880* FUN_00596880(Obj_596880* obj, int index) {
    Record_596880* records = obj->records;
    return &records[index];
}
