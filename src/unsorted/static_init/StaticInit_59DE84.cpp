// Static initialiser at 0x59DE84: two lock objects.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
extern "C" void FUN_001601a8(void* self);
struct Lock2A7ED0 {
    volatile int state;   // volatile: the store stays in front of the call
    int rest[2];
    Lock2A7ED0() { state = 0; FUN_001601a8((void*)&state); }
    ~Lock2A7ED0();
};
Lock2A7ED0 DAT_007a6194;
Lock2A7ED0 DAT_007a61a0;
