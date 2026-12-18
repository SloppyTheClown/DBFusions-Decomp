// 0x57E9A0: the word at +4 of the object FUN_0057e8d4 returns, or 0.
// Names are placeholders.

struct Obj_57e9a0 {
    int unknown00;
    int value04;   // +0x04
};

extern "C" Obj_57e9a0* FUN_0057e8d4(void* object, int arg1, int arg2);

extern "C" int FUN_0057e9a0(void* object, int arg1, int arg2) {
    Obj_57e9a0* obj = FUN_0057e8d4(object, arg1, arg2);
    return obj ? obj->value04 : 0;
}
