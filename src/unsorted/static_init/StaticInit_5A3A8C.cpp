// Static initialiser at 0x5A3A8C: one named object.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
extern "C" unsigned FUN_00128c5c(const char* name);
extern const char DAT_00741493[];
struct Base5169C0 { Base5169C0(int, const char*, int); virtual ~Base5169C0(); int body[7]; };
struct Obj4F7488 : Base5169C0 { Obj4F7488(int a, const char* b, int c) : Base5169C0(a, b, c) {} virtual ~Obj4F7488(); };
Obj4F7488 DAT_007508dc(FUN_00128c5c(DAT_00741493), DAT_00741493, 0x40000001);
