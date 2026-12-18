// 0x4A98A8: if the global object at 0x6FBF7C exists, returns
// FUN_004c3d94(&object->member_04, arg); otherwise returns arg unchanged.
struct Obj_4a98a8 {
    int unknown_00;
    int member_04;          // +0x04, passed by address
};

extern "C" Obj_4a98a8* DAT_006fbf7c;
extern "C" int FUN_004c3d94(int* member, int arg);

extern "C" int FUN_004a98a8(int arg) {
    Obj_4a98a8* obj = DAT_006fbf7c;
    if (obj == 0) return arg;
    return FUN_004c3d94(&obj->member_04, arg);
}
