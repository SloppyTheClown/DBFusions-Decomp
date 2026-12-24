// armcc: 4.1
// Static initialiser at 0x59CFE4: three lock objects.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
extern "C" void FUN_001601a8(void* self);
struct Range { int first, last; void Clear() { last = -1; first = 0; } };
struct Lock2A7ED0 {
    volatile int state;   // volatile: the store stays in front of the call
    Range range;
    Lock2A7ED0() { state = 0; FUN_001601a8((void*)&state); }
    Lock2A7ED0(int start) : state(start) { range.Clear(); }
    ~Lock2A7ED0();
};
namespace { Lock2A7ED0 DAT_00813548; }
Lock2A7ED0 DAT_00813530(0);
Lock2A7ED0 DAT_0081353c(0);
