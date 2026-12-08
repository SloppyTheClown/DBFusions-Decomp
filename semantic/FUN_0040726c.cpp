// Project `point` onto the plane { x : dot(x, normal) == planeDistance }.
// Closest known form: same instructions as retail, differs only in VFP register numbers.
struct Vec3 {
    float x, y, z; // +0, +4, +8
};

static inline float Dot(const Vec3& a, const Vec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline Vec3 Scale(const Vec3& v, float s) {
    Vec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}

// s0 carries planeDistance (VFP argument register).
extern "C" void FUN_0040726c(Vec3* out, const Vec3* point, const Vec3* normal, float planeDistance) {
    float signedDistance = Dot(*normal, *point) - planeDistance;
    Vec3 offset = Scale(*normal, signedDistance);
    out->x = point->x - offset.x;
    out->y = point->y - offset.y;
    out->z = point->z - offset.z;
}
