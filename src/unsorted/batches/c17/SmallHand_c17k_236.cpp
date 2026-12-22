// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned short u16;
struct Vec3 {
    int x, y, z;
};
struct StateBits {
    u32 pad : 2;
    u32 ready : 1;
};
struct Model {
    char p0[0x24];
    StateBits* state;
};
struct Entity {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int IsBusy();
    char p4[0x24];
    Vec3 pos;
    Vec3 p34;
    Vec3 rot;
    char p4c[0xf0];
    Model* model;
    char p140[4];
    u16 h144;
    char p146[0x92];
    bool hidden;
    const Vec3& Pos() const {
        return pos;
    }
    const Vec3& Rot() const {
        return rot;
    }
    bool Ready() const {
        u32 r = model->state->ready;
        return r != 0;
    }
};
struct Param {
    Vec3 pos;
    Vec3 pc;
    Vec3 rot;
    void SetPos(const Vec3& v) {
        pos = v;
    }
    void SetRot(const Vec3& v) {
        rot = v;
    }
    char p24[4];
    int key;
    char p2c[0x14];
    int group;
    char p44[0x2c];
    int target;
    int f74;
    bool NeedsT() const {
        return target != 0 && target != (int)0xf4dbdf21 && group != (int)0x96481017 && group != 0x70ecbb;
    }
};
struct Task {
    char p0[0x14];
    Param* param;
    char p18[0x38];
    Entity* owner;
    Entity* target;
    Entity* source;
    char p5c[0x19];
    bool stopping;
    char p76[8];
    bool force;
};
struct Scene {
    char p0[0x10];
    int kind;
    char p14[0x1460];
    bool locked;
};
struct Slot {
    Scene* scene;
    int rest[5];
};
struct SceneMgr {
    char p0[0x430];
    Slot slots[9];
    int cur;
    Scene* Cur() const {
        return slots[cur].scene;
    }
};
struct Fade {
    char p0[0x224];
    int busy;
};
struct Talk {
    char p0[0x30];
    int f30;
    char p34[0x14];
    int f48;
    char p4c[0x8ac];
    int f8f8;
    bool Has() const {
        return f48 || f8f8;
    }
};
extern "C" void FUN_004366b0(Task*);
extern "C" void FUN_00430a34(Task*);
extern "C" void FUN_00431064(Task*, int);
extern "C" bool FUN_00436688(Task*);
extern "C" Entity* FUN_00454d68(void*, int);
extern SceneMgr* DAT_006fd868;
extern Fade* DAT_006fceb0;
extern Talk* DAT_006fd740;
extern void* DAT_006fced8;
static inline bool Valid(int k) {
    return k != 0 && k != (int)0xf4dbdf21;
}
static inline void Start(Task* o, int a) {
    FUN_00431064(o, a);
}
static inline void Stop2(Task* o) {
    FUN_004366b0(o);
    FUN_00430a34(o);
    o->stopping = false;
}
static inline void Stop(Task* o) {
    Stop2(o);
    Start(o, 1);
}
static inline void TryStop(Task* o) {
    if (o->owner && !o->owner->Ready()) return;
    Stop(o);
}
static inline bool Allowed(Task* o) {
    return FUN_00436688(o);
}
#define COPY(e) p->pos = o->e->Pos(); p->rot = o->e->Rot();

// --- 0x431420: can-start check of a talk/camera task (stops a running one, checks scene, fade, talk, target), copies position and rotation from source/owner/target
extern "C" bool FUN_00431420(Task* o, int a) {
    if (o->stopping) { TryStop(o); return false; }
    if (DAT_006fd868) { Scene* s = DAT_006fd868->Cur(); if (s && s->kind == 0x24 && s->locked) return false; }
    if (DAT_006fceb0 && DAT_006fceb0->busy) return false;
    Talk* t = DAT_006fd740; if (t) { if (a == 0 && (t->f48 || t->f8f8)) return false; if (t->f30) return false; }
    Param* p = o->param; int k;
    if (p->key == 0x18de2367) return false;
    if (p->f74 && !o->force && !Allowed(o)) return false;
    if (Valid(p->target) && p->group != (int)0x96481017 && p->group != 0x70ecbb) {
        if (!o->target) { o->target = FUN_00454d68(DAT_006fced8, p->target); if (!o->target) return false; }
        if (o->target->h144 && o->target->IsBusy()) return false;
    }
    if (o->source) { COPY(source) }
    else if (o->owner) { if (o->owner->hidden) return false; COPY(owner) }
    else if (o->target) { COPY(target) }
    return true;
}
