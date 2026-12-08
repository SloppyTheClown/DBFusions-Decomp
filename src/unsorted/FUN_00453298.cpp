// 0x453298: ...
struct Object_453298 {
    char pad[0x358];
    int field_358;
};

extern "C" void* DAT_006fbd34;
extern "C" int FUN_00594478(void* arg);

extern "C" int FUN_00453298(Object_453298* obj) {
    int result = FUN_00594478(DAT_006fbd34);
    int field = obj->field_358;
    if (field == 0xb) {
        if (result == 5) {
            return 1;
        }
    } else if (field == 0xc && result == 3) {
        return 1;
    }
    return 0;
}
