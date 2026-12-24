// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Vec3 {
    float x, y, z;
};
struct Entry {
    int a, b, c;
    Vec3 position;
    char pad_18[0xe4];
};
struct Owner {
    char pad_000[0x10c];
    Entry* entries;
};
struct Output {
    int unknown_00;
    int a, b, c;
    char pad_10[0x18];
    char matrix[4];
};
extern "C" void FUN_0055a9e8(void* matrix, int zero, float x, float y, float z);
static inline void SetPosition(void* matrix, const Vec3& v) {
    FUN_0055a9e8(matrix, 0, v.x, v.y, v.z);
}

// --- 0x55FA78: copies the ids of one entry to the output and builds its matrix from the entry's position
extern "C" int FUN_0055fa78(Owner* o, int index, Output* out) {
    Entry* e = &o->entries[index];
    out->a = e->a;
    out->b = e->b;
    out->c = e->c;
    SetPosition(out->matrix, e->position);
}
struct Object {
    char pad_00[0x3bdc];
    int first;
    int second;
    int third;
    int First() const { return first; }
    int Third() const { return third; }
    int SetFirst(int value) { first = value; return value; }
    int SetThird(int value) { third = value; return value; }
};
static inline int CopyValues(Object* const& to, const Object* const& from) {
    to->SetFirst(from->First());
    to->SetThird(from->Third());
    return 1;
}

// --- 0x478B88: copies two values from one object to another when the target exists
extern "C" int FUN_00478b88(Object* source, Object* target) {
    Object* to = target;
    Object* from = source;
    if (to) CopyValues(to, from);
}
