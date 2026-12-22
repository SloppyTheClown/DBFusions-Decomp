// Static initialiser at 0x59F5F4: handles and one large object.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
typedef unsigned char u8;
extern "C" void FUN_001601a8(void* self);
struct Lock2A7ED0 {
    volatile int state;   // volatile: the store stays in front of the call
    int rest[2];
    Lock2A7ED0() { state = 0; FUN_001601a8((void*)&state); }
    ~Lock2A7ED0();
};
struct Obj2A808C {
    int a, b, c, d;
    u8 e;
    int f;
    u8 g;
    Obj2A808C() : a(0), b(0), c(0), d(0), e(0), f(0), g(0) {}
    ~Obj2A808C();
};
struct Handle2A821C { int value; Handle2A821C() : value(0) {} ~Handle2A821C(); };
extern "C" void FUN_00148db8(void* self, int value);
struct Timer {
    volatile int a, b;
    Timer(int start) : a(start), b(start) { FUN_00148db8((void*)this, start); } };   // volatile: keeps the store order
struct Base34F56C {
    int a, b, c;
    Lock2A7ED0 lock;
    Timer timer;
    int d, e, f, g;
    u8 body[13];
    u8 h, i;
    Base34F56C() : a(0), b(0), c(0), timer(0), d(0), e(0), f(0), g(0), h(0), i(0) {}
    virtual ~Base34F56C();
};
struct Obj34F56C : Base34F56C { int j, k; Obj34F56C() : j(0), k(0) {} virtual ~Obj34F56C(); };
struct Slot2A821C { int value; Slot2A821C(); ~Slot2A821C(); };
Obj2A808C DAT_0088350c;
Handle2A821C DAT_007111c4;
Obj34F56C DAT_0088352c;
Slot2A821C DAT_007111c8[2];
