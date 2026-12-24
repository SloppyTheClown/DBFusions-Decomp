// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct Triple {
    int a, b, c;
};
struct Row {
    int value;
    int pad[3];
};
struct Rows {
    Row row[3];
    Rows& Set(const Triple& t) {
        row[0].value = t.a;
        row[1].value = t.b;
        row[2].value = t.c;
        return *this;
    }
};
struct Owner {
    char pad_000[0x44c];
    u8 flag;
    char pad_44d[0x13];
    Rows rows;
};
static inline Owner* SetValues(const Triple& t, Owner* const o) {
    o->rows.Set(t);
    o->flag = 0;
    return o;
}
static inline Owner* Fill(Owner* o, const Triple* t) {
    SetValues(*t, o);
}

// --- 0x516AB4: copies three values into the first field of an object's three rows and clears its flag
extern "C" Owner* FUN_00516ab4(Owner* owner, const Triple* t) {
    Owner* o = owner;
    return Fill(o, t);
}
