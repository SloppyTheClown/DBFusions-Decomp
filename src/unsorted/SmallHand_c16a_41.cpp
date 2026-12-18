// armcc: 4.1
// Functions matched by hand (batch c16a, 2026-12-17) with armcc 4.1 (so are their neighbours 0x5746CC, 0x586F00).
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x5748E8: run the leave handler of the current state, switch, run the enter handler of the new one
struct O574 { u8 p0[0x15]; u8 state; typedef void (O574::*Handler)(); };
extern "C" O574::Handler DAT_0089e108[];  // leave, by state
extern "C" O574::Handler DAT_0089e0e8[];  // enter, by state
extern "C" void FUN_005748e8(O574* o, int state) {
    {
        O574::Handler leave = DAT_0089e108[o->state];
        (o->*leave)();
    }
    o->state = state;
    {
        O574::Handler enter = DAT_0089e0e8[state];
        (o->*enter)();
    }
}

// --- 0x586F5C / 0x586FB0: check the arguments, then query the service through the global / our own session
struct Session586 { int h; };
struct G586 { u8 p0[4]; u8 ready; u8 p5[0x27]; Session586 session; };
extern "C" G586 DAT_0089daa8;
extern "C" u32 FUN_0033f474(Session586* s, int n, u32* out);
extern "C" u32 FUN_0033f194(Session586* s, int n, u32* out);
struct O586 { int f0; int n; int f8; Session586 session; };
extern "C" u32 FUN_00586f5c(O586* o, u32* out) {
    if (!out) return 0xd8e0a002;                  // result code: null pointer
    if (o->n <= 0) return 0xd8a0a064;             // result code: not opened
    if (!DAT_0089daa8.ready) return 0xd8a0a3f8;   // result code: not initialized
    Session586* session = &DAT_0089daa8.session;
    return FUN_0033f474(session, o->n, out);
}
extern "C" u32 FUN_00586fb0(O586* o, u32* out) {
    if (!out) return 0xd8e0a002;
    if (o->n <= 0) return 0xd8a0a064;
    return FUN_0033f194(&o->session, o->n, out);
}
