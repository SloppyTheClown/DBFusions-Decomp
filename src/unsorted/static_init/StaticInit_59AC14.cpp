// Static initialiser at 0x59AC14: constant vectors and colours: zero, one, black.
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct Vec2 { float x, y; Vec2(float a, float b) { x = a; y = b; } };
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) { x = a; y = b; z = c; } };
struct Color4 { float r, g, b, a; Color4(float x, float y, float z, float w) { r = x; g = y; b = z; a = w; } };
Vec2 DAT_006fec28(0, 0);
Vec2 DAT_006fec30(1, 1);
Vec3 DAT_00772420(0, 0, 0);
Vec3 DAT_0077242c(1, 1, 1);
Color4 DAT_00772438(0, 0, 0, 1);
Color4 DAT_00772448(1, 1, 1, 1);
Color4 DAT_00772458(0, 0, 0, 1);
