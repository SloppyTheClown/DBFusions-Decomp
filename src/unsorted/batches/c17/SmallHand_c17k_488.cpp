// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern int DAT_006fe9b8;
extern char DAT_008ad53c[0x200];
extern char DAT_008ad13c[];
extern const char DAT_007413e4[];
extern "C" const char* FUN_00158ee0(int, u32);
extern "C" void FUN_001005c0(char*, const char*, u32);
extern "C" void FUN_001005b8(char*, const char*, u32);
extern "C" void FUN_00176ad8(char*, u32, const char*, va_list);
static inline void Copy(char* out, const char* text) {
    FUN_001005c0(out, text, 0x200);
}
static inline void Set(char* d, const char* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline void Lookup(char* out, u32 id) {
    const char* text = FUN_00158ee0(DAT_006fe9b8, id);
    if (text) Copy(out, text);
    else Copy(out, DAT_007413e4);
}
static inline void LoadFormat(u32 id) {
    if (id) {
        Lookup(DAT_008ad53c, id);
        return;
    }
    char* dst = DAT_008ad53c;
    Copy(dst, DAT_007413e4);
}
static inline const char* Format(u32 id, va_list args) {
    LoadFormat(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, args);
    return DAT_008ad13c;
}
struct Line {
    u32 word[11];
    char text[0x200];
    u32 rest[(0x42c - 0x22c) / 4];
};
static inline void Put(Line* m, const char* s) {
    Set(m->text, s, 0x200);
}
static inline void Fill(Line* m, u32 id, va_list a) {
    const char* s = Format(id, a);
    Put(m, s);
}
struct Rec {
    u8 kind;
    Line line;
    void Kind(int k) {
        kind = k;
    }
};

// --- 0x3730F8: sets the kind of an event record, then formats the text with the given id and arguments into its first line
extern "C" void FUN_003730f8(Rec* r, int kind, u32 id, ...) {
    va_list a;
    va_start(a, id);
    r->kind = kind;
    Fill(&r->line, id, a);
}
