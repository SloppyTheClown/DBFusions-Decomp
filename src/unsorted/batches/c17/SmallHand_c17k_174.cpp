// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
namespace nn {
    class Result {
    public: u32 v;
        bool IsFailure() const {
            return (int)(v & 0x80000000) < 0;
        }
        u32 GetValue() const {
            return v;
        }
    }
    ;
    namespace err {
        namespace CTR {
            void ThrowFatalErrAll(Result, unsigned);
        }
    }
}
struct G711D84 {
    int m0;
    void* m4;
    void* m8;
};
extern "C" G711D84 DAT_00711d84;
extern "C" nn::Result FUN_0015fad0(void*);
struct O5786F4 {
    char pad[8];
    u8 m8;
};
static inline void ThrowIf(nn::Result r, unsigned int pc) {
    u32 failed = r.GetValue() >> 31;
    if (failed != 0) nn::err::CTR::ThrowFatalErrAll(r, pc);
}

// --- 0x578898: when the event is set, resets it through the global handle and throws on failure
extern "C" void FUN_00578898(O5786F4* o) {
    if (o->m8) {
        nn::Result r = FUN_0015fad0(DAT_00711d84.m8);
        if (r.IsFailure()) ThrowIf(r, __current_pc());
        o->m8 = 0;
    }
}
