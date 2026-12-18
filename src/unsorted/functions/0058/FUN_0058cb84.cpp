// 0x58CB84: address of record [index] in the 0x120-byte record array that
// starts at +0x490 of the object (retail: index*9, then <<5 = index*0x120).
struct Record_0058cb84 {
    char unknown_000[0x120];
};

struct Obj_0058cb84 {
    char unknown_000[0x490];
    Record_0058cb84 records[1]; // count unknown
};

extern "C" Record_0058cb84* FUN_0058cb84(Obj_0058cb84* object, int index) {
    return &object->records[index];
}
