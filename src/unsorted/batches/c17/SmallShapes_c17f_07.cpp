// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006dc2c0[];
extern "C" unsigned char DAT_006dc520[];
extern "C" int FUN_00382f68(int);
extern "C" int FUN_004c405c(int);
extern "C" int FUN_004c43cc(int);
extern "C" int FUN_0051c190(int);
extern "C" int FUN_00538538(int);
extern "C" int _ZN10Base5169C0D1Ev(int);
extern "C" int _ZN13Derived3F4B94D2Ev(int, int);
extern "C" int _ZdlPv(int);

// --- 0x3EF274 ---
struct Object0_3ef274 {
    int field0; // +0x0
};
extern "C" void FUN_003ef274(Object0_3ef274* object) {
    object->field0 = (int)DAT_006dc2c0;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((int)object, (int)DAT_006dc2c0));
}

// --- 0x3F9FC0 ---
struct Object0_3f9fc0 {
    int field0; // +0x0
};
extern "C" void FUN_003f9fc0(Object0_3f9fc0* object) {
    object->field0 = (int)DAT_006dc520;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((int)object, (int)DAT_006dc520));
}

// --- 0x42D208 ---
extern "C" int FUN_0042d208(int arg0) {
    return (FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68(arg0 + 0xF8)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) - 0x110;
}

// --- 0x442BBC ---
extern "C" int FUN_00442bbc(int arg0) {
    return (FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68(arg0 + 0xD0)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) - 0xE4;
}

// --- 0x4917B8 ---
extern "C" void FUN_004917b8(int arg0) {
    _ZdlPv(FUN_0051c190(arg0));
}

// --- 0x492970 ---
struct Object0_492970 {
    int field0; // +0x0
    int field4; // +0x4
    unsigned char field8; // +0x8
    unsigned char field9; // +0x9
    unsigned char fieldA; // +0xA
    unsigned char fieldB; // +0xB
    unsigned char fieldC; // +0xC
    unsigned char fieldD; // +0xD
    unsigned char fieldE; // +0xE
    unsigned char fieldF; // +0xF
};
extern "C" void FUN_00492970(Object0_492970* object) {
    object->field0 = 0;
    object->field4 = 0;
    object->field8 = 0;
    object->field9 = 0;
    object->fieldA = 0;
    object->fieldD = 0;
    object->fieldB = 0;
    object->fieldE = 0;
    object->fieldC = 0;
    object->fieldF = 0;
}

// --- 0x49325C ---
extern "C" int FUN_0049325c(int arg0) {
    return (FUN_004c405c(arg0 + 0xC)) - 0xC;
}

// --- 0x4941DC ---
extern "C" void FUN_004941dc() {
}

// --- 0x495CC8 ---
extern "C" void FUN_00495cc8() {
}

// --- 0x499B38 ---
extern "C" int FUN_00499b38(int arg0) {
    return (FUN_004c43cc(arg0 + 0x44)) - 0x44;
}

// --- 0x4A8BEC ---
struct Object0_4a8bec {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" int FUN_004a8bec(Object0_4a8bec* object, int arg1) {
    return (object->field24 == arg1) ? 1 : 0;
}

// --- 0x4AFD44 ---
extern "C" void FUN_004afd44() {
}

// --- 0x4B0264 ---
extern "C" void FUN_004b0264() {
}

// --- 0x4B0268 ---
extern "C" void FUN_004b0268() {
}

// --- 0x4B026C ---
extern "C" void FUN_004b026c() {
}

// --- 0x4B0270 ---
extern "C" void FUN_004b0270() {
}

// --- 0x4B0C04 ---
extern "C" void FUN_004b0c04() {
}

// --- 0x4B14B8 ---
extern "C" void FUN_004b14b8(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4B1F78 ---
extern "C" void FUN_004b1f78() {
}

// --- 0x4B1F7C ---
extern "C" void FUN_004b1f7c() {
}

// --- 0x4B1F80 ---
extern "C" void FUN_004b1f80() {
}

// --- 0x4B1F84 ---
extern "C" void FUN_004b1f84() {
}

// --- 0x4B1F88 ---
extern "C" void FUN_004b1f88() {
}

// --- 0x4B1F8C ---
extern "C" void FUN_004b1f8c() {
}

// --- 0x4B1F90 ---
extern "C" void FUN_004b1f90() {
}

// --- 0x4B1F94 ---
extern "C" void FUN_004b1f94() {
}

// --- 0x4B37EC ---
extern "C" void FUN_004b37ec(int arg0) {
    _ZdlPv(FUN_00538538(arg0));
}

// --- 0x4B37FC ---
extern "C" void FUN_004b37fc() {
}

// --- 0x4B386C ---
extern "C" void FUN_004b386c() {
}

// --- 0x4B3870 ---
extern "C" void FUN_004b3870() {
}

// --- 0x4B5030 ---
extern "C" void FUN_004b5030(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4B5AE8 ---
extern "C" void FUN_004b5ae8(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4B7E60 ---
extern "C" void FUN_004b7e60(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4B7E70 ---
extern "C" void FUN_004b7e70() {
}

// --- 0x4B7E74 ---
extern "C" void FUN_004b7e74() {
}

// --- 0x4B7EFC ---
extern "C" void FUN_004b7efc(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4BA00C ---
extern "C" void FUN_004ba00c(int arg0) {
    _ZdlPv(FUN_00538538(arg0));
}

// --- 0x4BA01C ---
extern "C" void FUN_004ba01c() {
}

// --- 0x4BA020 ---
extern "C" void FUN_004ba020() {
}

// --- 0x4BC7A0 ---
extern "C" void FUN_004bc7a0() {
}

// --- 0x4BC7A4 ---
extern "C" void FUN_004bc7a4() {
}

// --- 0x4BDB8C ---
extern "C" void FUN_004bdb8c() {
}

// --- 0x4BDB90 ---
extern "C" void FUN_004bdb90() {
}

// --- 0x4BDB94 ---
extern "C" void FUN_004bdb94() {
}

// --- 0x4BDB98 ---
extern "C" void FUN_004bdb98() {
}

// --- 0x4BDD6C ---
extern "C" void FUN_004bdd6c() {
}

// --- 0x4BDE5C ---
extern "C" void FUN_004bde5c(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4BF130 ---
extern "C" void FUN_004bf130(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4BF39C ---
extern "C" void FUN_004bf39c(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4BF3AC ---
extern "C" void FUN_004bf3ac() {
}

// --- 0x4BF3B0 ---
extern "C" void FUN_004bf3b0() {
}

// --- 0x4BF43C ---
extern "C" void FUN_004bf43c() {
}

// --- 0x4C227C ---
extern "C" void FUN_004c227c(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4C230C ---
extern "C" void FUN_004c230c(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4C231C ---
extern "C" void FUN_004c231c() {
}

// --- 0x4C2320 ---
extern "C" void FUN_004c2320() {
}

// --- 0x4C23A4 ---
extern "C" void FUN_004c23a4(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4C26B0 ---
extern "C" void FUN_004c26b0() {
}

// --- 0x4C26B4 ---
extern "C" void FUN_004c26b4() {
}

// --- 0x4C26B8 ---
extern "C" void FUN_004c26b8() {
}
