// 0x46BDA0: if the signed char flag at +0x914 is set, call FUN_004707a8 and
// clear it.
struct Object_46bda0 {
    int pad[581];      // 0x914 bytes of padding
    signed char flag;  // +0x914
};

extern "C" void FUN_004707a8(Object_46bda0* obj);

extern "C" void FUN_0046bda0(Object_46bda0* obj) {
    if (obj->flag != 0) {
        FUN_004707a8(obj);
        obj->flag = 0;
    }
}
