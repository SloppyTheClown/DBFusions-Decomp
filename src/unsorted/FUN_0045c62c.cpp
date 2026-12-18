// 0x45C62C: if the flag at DAT_006fd720 is set, call FUN_0045180c() and
// store the result at offset 0x110c of the object in r0.
extern "C" int DAT_006fd720;
extern "C" int FUN_0045180c(int object);

struct Obj_45c62c {
    char pad[0x110c];
    int value;
};

extern "C" void FUN_0045c62c(Obj_45c62c* obj) {
    if (DAT_006fd720 != 0) {
        obj->value = FUN_0045180c(DAT_006fd720);
    }
}
