// Static initialiser at 0x5A0DB8: eight screen-edge points of the 400x240 upper screen.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) { x = a; y = b; z = c; } };
Vec3 DAT_00741af8[8] = {
    Vec3(200, 240, 0),
    Vec3(320, 240, 0),
    Vec3(400, 120, 0),
    Vec3(320, 0, 0),
    Vec3(200, 0, 0),
    Vec3(80, 0, 0),
    Vec3(0, 120, 0),
    Vec3(80, 240, 0) };
