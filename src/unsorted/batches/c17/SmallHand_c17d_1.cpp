// Game function matched by hand (batch c17d, 2026-12-18), armcc 5.04: 0x373044.
#include <stdarg.h>
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x373044: fills one record of a table: name, two values, a float and a formatted text. The table starts with a
// 4-byte count, and every step takes its own pointer to the record.
extern "C" const char* FUN_00373368(const char* s); extern "C" void FUN_001005c0(void* d, const void* s, u32 n); extern "C" void FUN_001005b8(void* d, const void* s, u32 n);
extern "C" int FUN_00176ad8(char* b, int n, const char* f, va_list a);
extern char DAT_008ad13c[0x200]; extern const char DAT_007413e4[];
static inline void Copy(char* d, const char* s, u32 n) { u32 k = n; if (d) { if (s) FUN_001005c0(d, s, k); else FUN_001005c0(d, DAT_007413e4, k); } }
static inline void Set(char* d, const char* s, const u32& n) { if (d) FUN_001005b8(d, s, n); }
struct Rec373 { int a, b; float c; char name[0x20]; char text[0x200]; u8 p[0x210];
 void Text(const char* f, va_list ap) { FUN_00176ad8(DAT_008ad13c, 0x200, FUN_00373368(f), ap); char* d = text; u32 n = 0x200; if (d) FUN_001005b8(d, DAT_008ad13c, n); }
 void Vals(int x, int y, float z) { b = y; a = x; c = z; } };
struct Tab373 { int count; Rec373 e[8]; void SetA(int i, int v) { e[i].a = v; } void SetB(int i, int v) { e[i].b = v; } void SetC(int i, float v) { e[i].c = v; } void Text(int i, const char* f, va_list ap) { e[i].Text(f, ap); }
 Rec373* At(int i) { return &e[i]; } Rec373& R(int i) { return e[i]; } };
struct Msg373 { char text[0x200]; void Put(const char* s) { Set(text, s, 0x200); } };
extern "C" void FUN_00373044(Tab373* t, int idx, int a, int b, float c, const char* name, const char* fmt, ...) {
    Rec373* q = &t->e[idx]; const char* s = FUN_00373368(name); Copy(q->name, s, 0x10);
    Rec373* p = &t->e[idx]; p->b = b; p->a = a; p->c = c;
    va_list ap; va_start(ap, fmt);
    Rec373* w = &t->e[idx]; const char* f = FUN_00373368(fmt); FUN_00176ad8(DAT_008ad13c, 0x200, f, ap); Set(w->text, DAT_008ad13c, 0x200);
}
