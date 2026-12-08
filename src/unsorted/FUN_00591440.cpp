// 0x591440: loads a pointer from +0x4 and indexes it by r1 (scaled by 4).
struct Object_591440 {
    int unknown_00;
    int* table;
};

extern "C" int FUN_00591440(Object_591440* obj, int index) {
    return obj->table[index];
}
