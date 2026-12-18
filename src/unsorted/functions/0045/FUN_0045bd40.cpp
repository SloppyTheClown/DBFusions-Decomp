// 0x45BD40: returns the address of record `index` in the array of 0x28-byte
// records whose pointer sits at +0x1094 (the model wrote it as int + index*0x28).

struct Record_45bd40 {
    char unknown[0x28];  // record size: the 0x28 index multiplier in the asm
};

struct Obj_45bd40 {
    char unknown_0000[0x1094];
    Record_45bd40* records;  // +0x1094
};

extern "C" Record_45bd40* FUN_0045bd40(Obj_45bd40* obj, int index) {
    return &obj->records[index];
}
