// armcc: 4.1
// 0x378BFC. The owning class is not identified yet, hence the placeholder
// struct and the free function (symbols.csv maps its mangled name).
struct Obj {
    int pad0, pad4;
    unsigned char state; // +8: retail reads it with `ldrb r0,[r0,#8]`
};

bool IsIdle(Obj* o) { return o->state == 0; }
