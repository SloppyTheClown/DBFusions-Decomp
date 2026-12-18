// Same code as FUN_00544244 (src/unsorted/functions/0054/FUN_00544244.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5450c8: recomputes the object's bounds at +0x1E0 with 0x54C8B0 and moves
// their position by `offset`. 0x54C8B0 writes a centre Vec2 and a size Vec2
// through a hidden result pointer (retail passes sp in r0, self in r1): Rect is
// not returned in s0-s3, so it is not a plain float aggregate. The empty
// destructor gives that memory return; it builds the same with 5.04 and 4.1.
struct Vec2 {
    float x, y;
};

struct Rect {
    ~Rect() {}
    Vec2 position;
    Vec2 size;
};

struct Obj544244 {
    char unknown_00[0x1E0];
    Rect bounds;  // +0x1E0
};

extern "C" Rect FUN_0054c8b0(Obj544244* self, int arg);  // computes the bounds

extern "C" void FUN_005450c8(Obj544244* self, int arg, const Vec2* offset) {
    self->bounds = FUN_0054c8b0(self, arg);
    self->bounds.position.x += offset->x;
    self->bounds.position.y += offset->y;
}
