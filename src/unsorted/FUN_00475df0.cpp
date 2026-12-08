// 0x475DF0: copies three words from src into the object that holder->target
// (+0x25F0) points to, at its +0x123C. The field at +0x25f0 is too far for a
// single ldr offset, so the compiler splits it into add r0, r0, #0x2000 /
// ldr r0, [r0, #0x5f0]. Names are placeholders.

struct Src_475df0 {
    int v0;
    int v1;
    int v2;
};

struct Target_475df0 {
    char pad[0x123c];
    int values[3];   // +0x123C
};

struct Holder_475df0 {
    char pad[0x25f0];
    Target_475df0* target;  // +0x25F0
};

extern "C" void FUN_00475df0(Holder_475df0* holder, Src_475df0* src) {
    int* dst = holder->target->values;
    dst[0] = src->v0;
    dst[1] = src->v1;
    dst[2] = src->v2;
}
