// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned char u8;
struct Vf {
    float x, y, z;
};
struct E93b {
    int frame;
    u8 done;
    int kind;
    Vf pos;
    u8 flag;
};
struct O93b {
    char p0[0x80d8];
    int frame;
    char pdc;
    u8 locked;
    char pde[0xa];
    E93b e[8];
    int pad;
    int n;
};

// --- 0x493650: queues an effect entry (frame, kind, position, flag) in the ring at +0x80E8 unless the object is locked
extern "C" void FUN_00493650(O93b* o, int kind, const Vf* pos, u8 flag) {
    if (o->locked) return;
    o->e[o->n].frame = o->frame - 1;
    o->e[o->n].done = 0;
    o->e[o->n].kind = kind;
    int i = o->n; float x = pos->x, y = pos->y, z = pos->z; Vf* d = &o->e[i].pos; d->x = x; d->y = y; d->z = z;
    o->e[o->n].flag = flag;
    o->n++;
}
