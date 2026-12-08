struct Obj_004c9eb8 {
    char unknown_0000[0x27c0];
    char field_27c0;
    char unknown_27c1[0x1f53];
    char field_4714;
};

extern "C" int FUN_0017fe60(void* p);
extern "C" Obj_004c9eb8* DAT_006fd7e8;

extern "C" int FUN_004c9eb8() {
    if (DAT_006fd7e8 == 0) return 1;
    if (FUN_0017fe60(&DAT_006fd7e8->field_4714) != 0) return 1;
    if (DAT_006fd7e8->field_27c0 == 0) return 0;
    return 1;
}
