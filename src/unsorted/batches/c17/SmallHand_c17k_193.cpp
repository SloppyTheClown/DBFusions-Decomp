// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned int u32;
namespace nn {
    struct Result {
        u32 v;
        Result() {
        }
        Result(u32 x) : v(x) {
        }
        int D() const {
            return v & 0x3ff;
        }
        int M() const {
            return (v & 0x3fc00) >> 10;
        }
        bool F() const {
            return (v & 0x80000000) != 0;
        }
    }
    ;
    namespace err {
        namespace CTR {
            void ThrowFatalErrAll(Result, u32);
        }
    }
}
static inline bool In(const nn::Result& r, int m, int a, int b) {
    int d = r.D();
    int k = r.M();
    return k == m && d >= a && d <= b;
}
static inline void Th(nn::Result r, u32 pc) {
    u32 f = r.v >> 31;
    if (f != 0) nn::err::CTR::ThrowFatalErrAll(r, pc);
}

// --- 0x57C594: fatal-error check on an nn Result, three accepted description ranges of module 0x11
extern "C" nn::Result FUN_0057c594(nn::Result r) {
    if (r.F()) {
        if (!In(r, 0x11, 0x64, 0xb3) && !In(r, 0x11, 0xb4, 0xc7) && !In(r, 0x11, 0xc8, 0xdb)) Th(r, __current_pc());
    }
    return *(u32*)&r;
}
