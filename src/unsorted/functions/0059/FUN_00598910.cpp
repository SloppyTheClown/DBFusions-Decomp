// 0x598910: returns the address of 12-byte entry `index` in the array the
// object points to at +0x0C.
struct Entry_598910 {
    int unknown[3];  // 0x0C bytes (stride from code)
};

struct Obj_598910 {
    int unknown_00[3];
    Entry_598910* entries;  // +0x0C
};

extern "C" Entry_598910* FUN_00598910(Obj_598910* obj, int index) {
    return &obj->entries[index];
}
