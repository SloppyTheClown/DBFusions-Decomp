// armcc: 4.1
// 0x55543C: copies an 8-float block plus a trailing int to the stack and
// passes the stack address to FUN_005569f4.
struct FloatBlock {
    float f[8];
    int tail;
};

extern "C" void FUN_005569f4(FloatBlock* p);

extern "C" void FUN_0055543c(FloatBlock* obj) {
    FloatBlock local;
    local = *obj;
    FUN_005569f4(&local);
}
