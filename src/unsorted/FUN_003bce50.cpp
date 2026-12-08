// 0x3BCE50: if the state byte at +0xD7C is 1 and FUN_003f9ff0(10) succeeds,
// resets the part at +0x5CC and moves to state 4; then updates the parts at
// +0x88 and +0x5CC and the object itself.
struct Obj_3bce50 {
    char unknown_000[0x88];
    char part_088[0x5cc - 0x88];   // sub-object, type not known yet
    char part_5cc[0xd7c - 0x5cc];  // sub-object, type not known yet
    unsigned char state_d7c;
};

extern "C" int FUN_003f9ff0(int x);
extern "C" void FUN_003bf79c(void* p);
extern "C" void FUN_003bef84(void* p, int x);
extern "C" void FUN_003dfd8c(void* p);
extern "C" void FUN_003a241c(void* p);
extern "C" void FUN_003bea90(void* p);
extern "C" void FUN_003f3494(void* p);

extern "C" void FUN_003bce50(Obj_3bce50* obj) {
    void* part_5cc = obj->part_5cc;
    if (obj->state_d7c == 1 && FUN_003f9ff0(10) != 0) {
        FUN_003bf79c(part_5cc);
        FUN_003bef84(part_5cc, 0);
        obj->state_d7c = 4;
    }
    FUN_003dfd8c(obj->part_088);
    FUN_003a241c(obj->part_088);
    FUN_003bea90(part_5cc);
    FUN_003f3494(obj);
}
