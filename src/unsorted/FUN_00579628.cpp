// 0x579628: lazy-init of a global value. If the flag byte at DAT_00711dbc is
// clear, fetch a 64-bit value via FUN_001c2bec (IPC request), store its low
// 32 bits at +4 and set the flag byte; then return the stored value.

struct GlobalValue_579628 {
    unsigned char initialized;  // +0x00
    int value;                  // +0x04
};

extern "C" GlobalValue_579628 DAT_00711dbc;

extern "C" long long FUN_001c2bec(void* session);

extern "C" int FUN_00579628() {
    if (DAT_00711dbc.initialized == 0) {
        DAT_00711dbc.value = (int)FUN_001c2bec((void*)0x204);
        DAT_00711dbc.initialized = 1;
    }
    return DAT_00711dbc.value;
}
