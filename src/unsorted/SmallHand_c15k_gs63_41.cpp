// armcc: 4.1
// c15k list 63: second-pass hand matches (armcc 4.1)
// c15k list 63: second-pass hand matches built with armcc 4.1

// --- 0x55BE24: rotate a vector by a quaternion: out = q * (v, 0) * conj(q)
// (4.1 copies the plain float fields with ldr/str pairs; 5.04 uses vldr/vstr)
struct Vec3_55be24 { float x, y, z; };
struct Quat55be24 { float x, y, z, w; };
extern "C" void FUN_00119938(Quat55be24* out, const Quat55be24* a, const Quat55be24* b); // out = a * b
extern "C" void FUN_001198a8(Quat55be24* self, const Quat55be24* b); // self *= b
extern "C" void FUN_0055be24(Vec3_55be24* out, const Quat55be24* q, const Vec3_55be24* v) {
    Quat55be24 product;
    Quat55be24 pure; pure.x = v->x; pure.y = v->y; pure.z = v->z; pure.w = 0.0f;
    Quat55be24 conj; conj.w = q->w; conj.x = -q->x; conj.y = -q->y; conj.z = -q->z;
    FUN_00119938(&product, q, &pure);
    FUN_001198a8(&product, &conj);
    out->x = product.x; out->y = product.y; out->z = product.z;
}

// --- 0x104204: move the heap break to a page-aligned size (svcControlMemory commit / free)
typedef unsigned int u32_104204;
struct Result104204 {
    u32_104204 value;
    Result104204() {}
    Result104204(u32_104204 v) : value(v) {}
    // signed test of the masked top bit: gives `ands; bmi` (a `!= 0` test gives tst)
    bool IsFailure() const { return (int)(value & 0x80000000) < 0; }
};
struct HeapState104204 { int w0; int w4; u32_104204 size; };
extern "C" HeapState104204 DAT_006ff088;
extern "C" Result104204 FUN_0012c7a8(u32_104204* out, u32_104204 addr0, u32_104204 addr1, u32_104204 size,
                                     u32_104204 operation, u32_104204 permission); // svcControlMemory
// the inline wrapper is what orders the argument set-up like retail
static inline Result104204 ControlMemory104204(u32_104204* out, u32_104204 addr0, u32_104204 addr1,
                                               u32_104204 size, u32_104204 operation, u32_104204 permission) {
    return FUN_0012c7a8(out, addr0, addr1, size, operation, permission);
}
extern "C" Result104204 FUN_00104204(u32_104204 newSize) {
    if (newSize << 20) return Result104204(0xE0E01BF2); // not a multiple of 0x1000: invalid size result
    HeapState104204* heap = &DAT_006ff088;
    u32_104204 out;
    u32_104204 current = heap->size;
    if (newSize > current) {
        // heap base 0x08000000; operation 3 = commit, permission 3 = read|write
        Result104204 r = ControlMemory104204(&out, current + 0x8000000, 0, newSize - current, 3, 3);
        if (!r.IsFailure()) heap->size = newSize;
        return r;
    }
    // operation 1 = free
    Result104204 r = ControlMemory104204(&out, newSize + 0x8000000, 0, current - newSize, 1, 0);
    if (r.IsFailure()) return r;
    heap->size = newSize;
    return r;
}
