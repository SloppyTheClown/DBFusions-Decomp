// Static initialiser at 0x59C6D4: a named object and four 2D points.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
extern "C" unsigned FUN_00128c5c(const char* name);
struct Vec2 { float x, y; Vec2(float a, float b) { x = a; y = b; } };
extern const char DAT_00741484[];
struct Base5169C0 { Base5169C0(int, const char*, int); virtual ~Base5169C0(); int body[7]; };
struct Obj516A0C : Base5169C0 { Obj516A0C(int a, const char* b, int c) : Base5169C0(a, b, c) {} virtual ~Obj516A0C(); };
namespace { Vec2 DAT_006fbccc(0, 0); Vec2 DAT_006fbcd4(1, 1); }
Obj516A0C DAT_007417b8(FUN_00128c5c(DAT_00741484), DAT_00741484, 0);
Vec2 DAT_006fbcbc(0, 0.5f);
Vec2 DAT_006fbcc4(1, 0.866f);
