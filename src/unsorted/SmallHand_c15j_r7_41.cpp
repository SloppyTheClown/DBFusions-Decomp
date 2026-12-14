// armcc: 4.1
// Game functions matched by hand (batch c15j, near-miss retry r7, 2026-12-13) that match only with armcc 4.1.
// gs list r7: near-miss retries (armcc 4.1)
typedef unsigned char u8; typedef unsigned int u32;
extern "C" u32 FUN_0033f42c(void* t, int n, int a, int b);
struct Sub6f00 { int w; };
struct G6f00 { int p0; u8 b4; u8 p5[0x27]; Sub6f00 s2c; };
struct Obj6f00 { char p[4]; int n; };
extern "C" G6f00 DAT_0089daa8;
// --- 0x586F00: validate args / count / ready flag (error codes), then forward to the global sub-object at +0x2c
extern "C" u32 FUN_00586f00(Obj6f00* o, int a, int b) {
    if (!a || !b) return 0xd8e0a002;          // result code: invalid argument
    if (o->n <= 0) return 0xd8a0a064;         // result code: nothing to do
    if (!DAT_0089daa8.b4) return 0xd8a0a3f8;  // result code: not initialised
    Sub6f00* s = &DAT_0089daa8.s2c;           // local alias: 4.1 schedules the add before mov r1,ip
    return FUN_0033f42c(s, o->n, a, b);
}
