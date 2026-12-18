// 0x4AD994: returns *(int*)(*DAT_006fbf8c + 0x78), or 0 if the global pointer is null.
struct Obj_4ad994 {
    char pad[0x78];
    int field_78;
};

extern "C" Obj_4ad994* DAT_006fbf8c;

extern "C" int FUN_004ad994() {
    Obj_4ad994* p = DAT_006fbf8c;
    if (p) {
        return p->field_78;
    }
    return 0;
}
