struct Record_4913e0 { char unknown_00[0x4]; unsigned char value; char unknown_05[0xb]; };
struct Obj_4913e0 { char unknown_0000[0x50]; Record_4913e0 entries[1]; };

extern "C" unsigned char* FUN_004913e0(Obj_4913e0* obj, int index) {
    return &obj->entries[index].value;
}
