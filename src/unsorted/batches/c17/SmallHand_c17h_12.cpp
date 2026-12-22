// Getters, start values and list helpers like already matched ones, armcc 5.04 (hand batch c17h)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct Obj589 {
    int p0;
    int p4;
    int x8;
};
extern "C" u32 FUN_00588678(Obj589* self, int which);
extern "C" float FUN_005897fc(Obj589* self, int what);
extern "C" float FUN_00589aec(Obj589* self, int what, int level, float base, float div, float c, float d,
    float scale, float f) {
    if (self->x8 == 0)
        return base;
    if (level < 0)
        level = 0;
    float levelFactor = 1.0f + level * 0.1f;
    float stat = (float)FUN_00588678(self, 0);
    float v = stat * stat * (base * 0.01f) / div * levelFactor * (c + 1.0f) * (d + 1.0f);
    float bonus = (f * 2.0f - 1.0f) * v;
    bonus *= 0.1f;
    v += bonus;
    float sum = 0.0f;
    sum += v * FUN_005897fc(self, what);
    float total = v + sum;
    float result = total < 0.0f ? 0.0f : total;
    return result * scale;
}

extern "C" float FUN_00589f20(Obj589* self, int what, int level, float base, float div, float e, float c, float d,
    float scale, float f) {
    if (self->x8 == 0)
        return base;
    if (level < 0)
        level = 0;
    float levelFactor = 1.0f + level * 0.1f;
    float stat = (float)FUN_00588678(self, 0);
    float v = stat * stat * base / div * levelFactor * e * (c + 1.0f) * (d + 1.0f);
    float bonus = (f * 2.0f - 1.0f) * v;
    bonus *= 0.1f;
    v += bonus;
    float sum = 0.0f;
    sum += v * FUN_005897fc(self, what);
    float total = v + sum;
    float result = total < 0.0f ? 0.0f : total;
    return result * scale;
}

extern "C" float FUN_00589460(Obj589* o, int what, float a, float b, float c, float d, float r) {
    if (o->x8 == 0)
        return a;
    float level = (float)FUN_00588678(o, 0);
    float base = level * level * a / b * c;
    float spread = (2.0f * r - 1.0f) * base;
    spread *= 0.1f;
    base += spread;
    float v = FUN_005897fc(o, what) * base;
    float t = base + v;
    return (t < 0.0f ? 0.0f : t) * d;
}

struct Node3cf558;
struct NodeVt3cf558 {
    void* p0[14];
    void (*show)(Node3cf558*, int);
};
struct Node3cf558 {
    NodeVt3cf558* vt;
};
struct Range3cf558 {
    u8 p0[0x3f8];
    u32 f3f8;
    u8 p3fc[0x408 - 0x3fc];
    u32 f408;
    u32 f40c;
    u32 f410;
    u8 p414[0x4b8 - 0x414];
    u32 f4b8;
};
struct Obj3cf558 {
    u8 p0[0x48];
    Range3cf558* g;
    int f4c;
    Node3cf558* a;
    Node3cf558* b;
};
extern "C" void FUN_001257f4(void* n, int a, int b);
extern "C" void FUN_003cf558(Obj3cf558* o) {
    Range3cf558* g = o->g;
    u32 end = g->f410;
    if (!end)
        end = g->f3f8;
    u32 start = g->f408;
    u32 len = g->f4b8;
    o->a->vt->show(o->a, 0);
    o->b->vt->show(o->b, 0);
    if (end > start) {
        if (len) {
            o->a->vt->show(o->a, 1);
            FUN_001257f4(o->a, 0, 0);
        }
        if (len + start < end) {
            o->b->vt->show(o->b, 1);
            FUN_001257f4(o->b, 0, 0);
        }
    }
}

struct Vec4b4 {
    float x, y, z;
};
struct Info4b4 {
    u8 b0, b1;
    char p2[2];
    u16 h4;
    char p6[2];
    Vec4b4 a;
    Vec4b4 b;
};
struct Data4b4 {
    char p0[0x50c];
    char* f50c;
    char p510[0x38];
    Info4b4 info;
};
struct Obj4b4 {
    char p0[0x18];
    Data4b4* data;
    char p1c[4];
    short h20;
    u8 b22, b23, b24, b25, b26, b27, b28, b29, b2a;
    char p2b[0xd];
    float f38;
    Vec4b4 a;
    Vec4b4 b;
    short h54;
    char p56[6];
    int f5c;
    u8 b60;
};
extern "C" void* ResourcePtrAt(int offset, char* base);
extern "C" void FUN_004b0c08(Obj4b4* self);
extern "C" void FUN_0051beac(void* p, int v);
extern "C" void FUN_004bf044(Obj4b4* self) {
    FUN_004b0c08(self);
    Info4b4* info = &self->data->info;
    FUN_0051beac(ResourcePtrAt(0x262c, self->data->f50c), 1);
    u16 hv = info->h4;
    short h = hv;
    self->h20 = h <= 0 ? 0 : h;
    self->b22 = self->data->info.b0;
    self->b23 = 0;
    self->b24 = 0;
    self->b25 = 1;
    self->b26 = 0;
    self->b27 = self->data->info.b1;
    self->f38 = 0.0f;
    self->b29 = 0;
    self->a = info->a;
    self->b = info->b;
    self->b28 = 0;
    self->b2a = 0;
    self->h54 = 0;
}
