// Message text setters: look a string up by id, format it with varargs, put it on one pane of a layout
// (hand batch c17f). The returned pointer of Format and the `dst` local decide the registers.
#include <stdarg.h>
typedef unsigned char u8;
typedef unsigned int u32;

enum { TEXT_SIZE = 0x200 };

struct Node { u8 pad0[0x64]; int group; };
struct Owner { u8 pad0[8]; Node* layout; };
struct Self { int x0; Owner* owner; };

extern "C" {
extern int DAT_006fe9b8;                  // string table
extern char DAT_008ad53c[TEXT_SIZE];      // format text buffer
extern char DAT_008ad13c[];               // finished text buffer
extern const char DAT_007413e4[];         // text used when the id is missing
const char* FUN_00158ee0(int table, const char* id);
void FUN_001005c0(char* to, const char* from, u32 size);
void FUN_00176ad8(char* to, u32 size, const char* format, va_list args);
Node* FUN_0013cc5c(Node* n, u32 hash, int group);
void FUN_0013cbe0(Node* n, const char* text, int a, int b);
}

static inline void Copy(char* out, const char* text) { FUN_001005c0(out, text, TEXT_SIZE); }

static inline void Lookup(char* out, const char* id) {
    const char* text = FUN_00158ee0(DAT_006fe9b8, id);
    if (text) Copy(out, text);
    else Copy(out, DAT_007413e4);
}

static inline void LoadFormat(const char* id) {
    if (id) {
        Lookup(DAT_008ad53c, id);
        return;
    }
    char* dst = DAT_008ad53c;
    Copy(dst, DAT_007413e4);
}

static inline const char* Format(const char* id, va_list args) {
    LoadFormat(id);
    FUN_00176ad8(DAT_008ad13c, TEXT_SIZE, DAT_008ad53c, args);
    return DAT_008ad13c;
}

static inline void SetText(Owner* o, u32 hash, const char* text) {
    Node* layout = o->layout;
    FUN_0013cbe0(FUN_0013cc5c(layout, hash, layout->group), text, 1, 0);
}

extern "C" void FUN_003dbdd0(Self* self, const char* id, ...) {
    va_list args;
    va_start(args, id);
    const char* text = Format(id, args);
    SetText(self->owner, 0xde5ba3c7u, text);
}

extern "C" void FUN_003e1ee4(Self* self, const char* id, ...) {
    va_list args;
    va_start(args, id);
    const char* text = Format(id, args);
    SetText(self->owner, 0x48b939b1u, text);
}

extern "C" void FUN_003e1fe8(Self* self, const char* id, ...) {
    va_list args;
    va_start(args, id);
    const char* text = Format(id, args);
    SetText(self->owner, 0xd1b0680bu, text);
}

extern "C" void FUN_003e2b78(Self* self, const char* id, ...) {
    va_list args;
    va_start(args, id);
    const char* text = Format(id, args);
    SetText(self->owner, 0x80caec45u, text);
}
