// armcc: 4.1
// Static initialiser at 0x59B04C: handles, a lock object and 16 small objects.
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
struct Pair { long long both; Pair(long long value) : both(value) {} };   // two words stored with one strd
struct Obj33E15C { int body[3]; Obj33E15C(); ~Obj33E15C(); };
namespace { Pair DAT_007111f0(0x000000027f3a7d80LL); }
Handle2A821C DAT_007111d8;
Handle2A821C DAT_007111dc;
// Only here for the data layout: eight bytes lie between the handles and the last pair.
static long long DAT_007111e0;
extern "C" long long* UNPLACED_Use() { return &DAT_007111e0; }
Lock2A7ED0 DAT_00883680;
Obj33E15C DAT_0088368c[16];
Obj2A808C DAT_0088374c;
Pair DAT_007111e8(-1LL);
