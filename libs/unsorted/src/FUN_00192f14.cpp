// armcc: 4.1
// 0x192F14. Clears *out, then calls FUN_001b9db4 on the member at +0x728 with
// 1; unless that returns 1, runs FUN_001ab484 and calls FUN_001b9db4 again
// with 0. Looks like a try-lock / work / unlock pair; unconfirmed.
struct Object_00192f14 {
    unsigned char pad0[0x728];
    unsigned char member728[4];  // +0x728, only its address is used here
};
extern "C" int FUN_001b9db4(void* member, int state);
extern "C" void FUN_001ab484(Object_00192f14* object, int* out);

extern "C" void FUN_00192f14(Object_00192f14* object, int* out) {
    *out = 0;
    if (FUN_001b9db4(object->member728, 1) == 1) {
        return;
    }
    FUN_001ab484(object, out);
    FUN_001b9db4(object->member728, 0);
}
