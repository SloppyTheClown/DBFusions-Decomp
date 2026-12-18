// 0x4F26BC: clears the byte at +0 and passes the member at +8 to 0x1238A0.
struct Obj_4f26bc {
    unsigned char flag;
    char unknown_01[7];
    int member_08;
};
extern "C" void FUN_001238a0(void* arg);
extern "C" void FUN_004f26bc(Obj_4f26bc* obj) {
    obj->flag = 0;
    FUN_001238a0(&obj->member_08);
}
