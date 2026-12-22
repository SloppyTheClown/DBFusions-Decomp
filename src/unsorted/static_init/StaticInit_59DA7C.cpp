// Static initialiser at 0x59DA7C: ten direction vectors.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) { x = a; y = b; z = c; } };
Vec3 DAT_00742e84[10] = {
    Vec3(1, 0, -1),
    Vec3(0, 0, 0),
    Vec3(-1, 0, -1),
    Vec3(0, 0, 0),
    Vec3(1, -1, -1),
    Vec3(0, 0, 0),
    Vec3(-1, -1, -1),
    Vec3(0, 0, 0),
    Vec3(1, 1, -1),
    Vec3(0, 0, 0) };
