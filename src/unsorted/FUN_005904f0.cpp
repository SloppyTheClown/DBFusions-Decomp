// 0x5904F0: record for an id. Ids 0 and 1 are two records inside the object
// (+0x350, +0x3A4, 0x54 apart); ids below 0x440 index the array at +0x78,
// the rest the array at +0x80, which starts at id 0x440
// (0xFFFE9B00 = -0x440 * 0x54).
#include "game/character_limit.h"
struct Record_5904f0 {
    char unknown_00[0x54];
};
struct Obj_5904f0 {
    int unknown_00[30];
    Record_5904f0* low_records;              // +0x78, ids 2..0x43F
    int unknown_7c;
    Record_5904f0* high_records;             // +0x80, ids from 0x440
    char unknown_84[0x350 - 0x84];
    Record_5904f0 record0;                   // +0x350
    Record_5904f0 record1;                   // +0x3A4
};
extern "C" Record_5904f0* FUN_005904f0(Obj_5904f0* obj, unsigned int id) {
    if (id == 0) {
        return &obj->record0;
    }
    if (id == 1) {
        return &obj->record1;
    }
    if (id < CHARACTER_LIMIT) {
        return &obj->low_records[id];
    }
    return &obj->high_records[id - CHARACTER_LIMIT];
}
