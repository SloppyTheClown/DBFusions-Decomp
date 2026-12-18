extern "C" int FUN_0017fe60(void* p);

struct Obj_0048017c {
    char unknown_0000[0x4714];
    char field_4714;
};

struct Obj_0048017c_fec3c {
    char unknown_0000[0x10];
    unsigned char field_10;
};

struct Obj_0048017c_fec40 {
    char unknown_0000[8];
    unsigned char field_8;
};

extern "C" Obj_0048017c* DAT_006fd7e8;
extern "C" Obj_0048017c_fec3c* DAT_006fec3c;
extern "C" Obj_0048017c_fec40* DAT_006fec40;

extern "C" int FUN_0048017c() {
    Obj_0048017c* p = DAT_006fd7e8;
    if (p != 0) {
        int r = FUN_0017fe60(&p->field_4714);
        if (r == 0) {
            return 0;
        }
    }
    unsigned char b = DAT_006fec3c->field_10;
    if (b & 0x4f) {
        return 1;
    }
    unsigned char b2 = DAT_006fec40->field_8;
    if (b2 & 1) {
        return 1;
    }
    return 0;
}
