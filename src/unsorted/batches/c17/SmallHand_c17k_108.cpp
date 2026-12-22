// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void* DAT_006dcd48[];
struct E4C43CC;
extern "C" void FUN_004c432c(E4C43CC*);
struct E4C43CC {
    E4C43CC();
    char p[0x168];
};
struct Obj49E620 {
    void* vt;
    int a[30];
    E4C43CC e[10];
    int b[40];
    int cur;
    u8 f;
    Obj49E620();
    void L1();
    void L2(u32 n);
    void L3(int z);
    void L4(int z);
    void L5(E4C43CC* e);
};
inline void Obj49E620::L1() {
    for (u32 i = 0; i < 10; i++) FUN_004c432c(&e[i]);
}
inline void Obj49E620::L2(u32 n) {
    for (u32 i = 0; i < n; i++) FUN_004c432c(&e[i]);
}
inline void Obj49E620::L3(int z) {
    for (u32 i = 0; i < 10; i++) FUN_004c432c(&e[i]);
    cur = z;
    f = z;
}
inline void Obj49E620::L4(int z) {
    for (u32 i = z; i < 10; i++) FUN_004c432c(&e[i]);
    cur = z;
    f = z;
}
inline void Obj49E620::L5(E4C43CC* e) {
    for (u32 i = 0; i < 10; i++) FUN_004c432c(&e[i]);
}
Obj49E620::Obj49E620() : vt(DAT_006dcd48) {
    u32 i;
    a[0] = 0;
    a[1] = 0;
    a[2] = 0;
    a[3] = 0;
    a[4] = 0;
    a[5] = 0;
    a[6] = 0;
    a[7] = 0;
    a[8] = 0;
    a[9] = 0;
    a[10] = 0;
    a[11] = 0;
    a[12] = 0;
    a[13] = 0;
    a[14] = 0;
    a[15] = 0;
    a[16] = 0;
    a[17] = 0;
    a[18] = 0;
    a[19] = 0;
    a[20] = 0;
    a[21] = 0;
    a[22] = 0;
    a[23] = 0;
    a[24] = 0;
    a[25] = 0;
    a[26] = 0;
    a[27] = 0;
    a[28] = 0;
    a[29] = 0;
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    b[4] = 0;
    b[5] = 0;
    b[6] = 0;
    b[7] = 0;
    b[8] = 0;
    b[9] = 0;
    b[10] = 0;
    b[11] = 0;
    b[12] = 0;
    b[13] = 0;
    b[14] = 0;
    b[15] = 0;
    b[16] = 0;
    b[17] = 0;
    b[18] = 0;
    b[19] = 0;
    b[20] = 0;
    b[21] = 0;
    b[22] = 0;
    b[23] = 0;
    b[24] = 0;
    b[25] = 0;
    b[26] = 0;
    b[27] = 0;
    b[28] = 0;
    b[29] = 0;
    b[30] = 0;
    b[31] = 0;
    b[32] = 0;
    b[33] = 0;
    b[34] = 0;
    b[35] = 0;
    b[36] = 0;
    b[37] = 0;
    b[38] = 0;
    b[39] = 0;
    for (i = 0; i < 10; i++) FUN_004c432c(&e[i]);
    cur = 0;
    f = 0;
}
