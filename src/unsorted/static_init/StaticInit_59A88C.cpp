// Static initialiser at 0x59A88C: one named object.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
extern "C" unsigned FUN_00128c5c(const char* name);
extern const char* DAT_006fd814[];
struct Base5169C0 { Base5169C0(int, const char*, int); virtual ~Base5169C0(); int body[7]; };
struct Obj4F74AC : Base5169C0 { Obj4F74AC(int a, const char* b, int c) : Base5169C0(a, b, c) {} virtual ~Obj4F74AC(); };
Obj4F74AC DAT_00743c60(FUN_00128c5c(DAT_006fd814[1]), DAT_006fd814[1], 0x80000002);
