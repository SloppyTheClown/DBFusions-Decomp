// 0x595B10: loads a pointer from +0x55c and indexes it by index * 4.
struct Obj_595b10 {
    int unknown_00[343]; // 0x00..0x55B
    int* table;          // +0x55C
};

extern "C" int FUN_00595b10(Obj_595b10* obj, int index) {
    return obj->table[index];
}
