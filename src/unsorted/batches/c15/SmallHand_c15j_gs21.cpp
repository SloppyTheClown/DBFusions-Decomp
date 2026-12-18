// Game functions matched by hand (batch c15j, gs list 21, 2026-12-13, armcc 5.04).
// gs list 21 (c15j round 6): small game functions matched byte for byte with armcc 5.04
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

// --- 0x40228c: when the input mode is 1 and enabled, convert the touch rect to floats and hit-test
// Int locals read before the conversions give retail's ldr/vmov/vcvt order (float[] reads interleave).
struct Obj40228c { char p0[4]; u8 enabled; char p5[0x83]; char area[4]; };   // 0x88: hit area
struct Rect16c440 { int x, y, w, h; char p10[8]; int mode; };                   // 0x18: input mode
struct Rectf40228c { float x, y, w, h; };
extern "C" Rect16c440* FUN_0016c440();
extern "C" void FUN_00513e08(Rectf40228c* rect, void* area);
extern "C" void FUN_0040228c(Obj40228c* self)
{
    if (FUN_0016c440()->mode == 1 && self->enabled) {
        Rect16c440* r = FUN_0016c440();
        int x = r->x, y = r->y, w = r->w, h = r->h;
        Rectf40228c f;
        f.x = x;
        f.y = y;
        f.w = w;
        f.h = h;
        FUN_00513e08(&f, self->area);
    }
}

// --- 0x4034f4: constructor: zero the header, -1 two ids (0xd8/0xdc), clear the 0x90-byte table
struct Obj4034f4 {
    int m0, m4; int w[15]; char table[0x90]; int d4; int d8; int dc; u8 e0;
};
extern "C" Obj4034f4* FUN_004034f4(Obj4034f4* self)
{
    self->m0 = 0;
    self->m4 = 0;
    self->d4 = 0;
    self->d8 = -1;
    self->dc = -1;
    self->e0 = 0;
    for (int i = 0; i < 15; i++) self->w[i] = 0;
    for (int i = 0; i < 0x90; i++) self->table[i] = 0;
    return self;
}
