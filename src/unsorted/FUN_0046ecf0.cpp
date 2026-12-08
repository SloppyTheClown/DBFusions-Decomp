// 0x46ecf0: writes 1 as a byte at (*(int*)(obj + 0x4988)) + 0x30da.
// The 0x4988 offset exceeds the 12-bit ldr immediate, so the compiler
// splits it into add r1, r0, #0x4000 / ldr r1, [r1, #0x988].

struct Outer_46ecf0 {
    int pad[4706];          // 0x4988 bytes
    unsigned char* ptr;     // +0x4988
};

extern "C" void FUN_0046ecf0(Outer_46ecf0* obj) {
    obj->ptr[0x30da] = 1;
}
