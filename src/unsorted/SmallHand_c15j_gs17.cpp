// Game functions matched by hand (batch c15j, gs list 17, 2026-12-13, armcc 5.04).
// gs list 17: matched functions (armcc 5.04)
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

// --- 0x386d30: fills ten sub-object pointers of the output from the object FUN_0058d1f0 returns
struct Out386d30 { int pad0; char* sub[10]; int pad2c; char* last; };
extern "C" int FUN_0041ece8(int a);
extern "C" char* FUN_0058d1f0(int a, int b);
extern "C" void FUN_00386d30(int a, int b, Out386d30* out)
{
    char* p = FUN_0058d1f0(FUN_0041ece8(a), b);
    out->sub[0] = p + 0x20;
    out->sub[2] = p + 0x38;
    out->sub[3] = p + 0x44;
    out->sub[4] = p + 0x50;
    out->sub[5] = p + 0x5c;
    out->sub[1] = p + 0x2c;
    out->sub[6] = p + 0x68;
    out->sub[7] = p + 0x74;
    out->sub[8] = p + 0x80;
    out->sub[9] = p + 0x8c;
    out->last = p + 0xd4;
}

// --- 0x3e8cf0: index of value in a 0x13-entry table, or -1
extern "C" int DAT_005e4468[];
extern "C" int FUN_003e8cf0(int unused, int v)
{
    for (int i = 0; i < 0x13; i++) {
        if (DAT_005e4468[i] == v) return i;
    }
    return -1;
}

// --- 0x56291c: rotates the x/z components by (s, c) unless the rotation is the identity
static inline int Bits56291c(float f) { union { float f; int i; } u; u.f = f; return u.i; }
extern "C" void FUN_0056291c(float* v, float s, float c)
{
    if ((u32)(Bits56291c(c) + 0xc0800002) <= 3 && Bits56291c(s) <= 0x34000000 && (u32)Bits56291c(s) <= 0xb4000000) return;
    float x = v[0];
    float z = v[2];
    v[0] = c * x + s * z;
    v[2] = c * z - s * x;
}

// --- 0x593fdc
extern "C" int FUN_004bfaf0(void* o);
extern "C" float FUN_00593fdc(char* o)
{
    float v = *(float*)(o + 0x10c4);
    if (FUN_004bfaf0(o)) {
        v = (float)**(short**)(o + 0x1384);
    }
    if (v < 0.0f) v = 0.0f;
    return v * 0.016666668f; // 1/60
}

