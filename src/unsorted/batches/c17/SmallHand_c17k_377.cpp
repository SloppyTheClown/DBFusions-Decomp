// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct M;
extern "C" void FUN_00517158(M*, int, int, int, int, int);
struct M { int x; void Pabcd(int n, int a, int b, int c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pacbd(int n, int a, int c, int b, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pacdb(int n, int a, int c, int d, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Pbacd(int n, int b, int a, int c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pbcad(int n, int b, int c, int a, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pbcda(int n, int b, int c, int d, int a) { FUN_00517158(this, n, a, b, c, d); }
    void Pcabd(int n, int c, int a, int b, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pcadb(int n, int c, int a, int d, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Pcbad(int n, int c, int b, int a, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Pcbda(int n, int c, int b, int d, int a) { FUN_00517158(this, n, a, b, c, d); }
    void Pcdab(int n, int c, int d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Pcdba(int n, int c, int d, int b, int a) { FUN_00517158(this, n, a, b, c, d); } };
struct P { char p[0x13c]; M* m; void Aabcd(int n, int a, int b, int c, int d) { m->Pabcd(n, a, b, c, d); }
    void Babcd(int n, int a, int b, int c, int d) { m->Pabcd(n, a, b, c, d); }
    void Cabcd(int n, int b, int a) { m->Pabcd(n, a, b, 0, 0); }
    void Dabcd(int n, int a) { m->Pabcd(n, a, 1, 0, 0); }
    void Eabcd(int n) { m->Pabcd(n, 10, 1, 0, 0); }
    void Aacbd(int n, int a, int b, int c, int d) { m->Pacbd(n, a, c, b, d); }
    void Bacbd(int n, int a, int c, int b, int d) { m->Pacbd(n, a, c, b, d); }
    void Cacbd(int n, int b, int a) { m->Pacbd(n, a, 0, b, 0); }
    void Dacbd(int n, int a) { m->Pacbd(n, a, 0, 1, 0); }
    void Eacbd(int n) { m->Pacbd(n, 10, 0, 1, 0); }
    void Aacdb(int n, int a, int b, int c, int d) { m->Pacdb(n, a, c, d, b); }
    void Bacdb(int n, int a, int c, int d, int b) { m->Pacdb(n, a, c, d, b); }
    void Cacdb(int n, int b, int a) { m->Pacdb(n, a, 0, 0, b); }
    void Dacdb(int n, int a) { m->Pacdb(n, a, 0, 0, 1); }
    void Eacdb(int n) { m->Pacdb(n, 10, 0, 0, 1); }
    void Abacd(int n, int a, int b, int c, int d) { m->Pbacd(n, b, a, c, d); }
    void Bbacd(int n, int b, int a, int c, int d) { m->Pbacd(n, b, a, c, d); }
    void Cbacd(int n, int b, int a) { m->Pbacd(n, b, a, 0, 0); }
    void Dbacd(int n, int a) { m->Pbacd(n, 1, a, 0, 0); }
    void Ebacd(int n) { m->Pbacd(n, 1, 10, 0, 0); }
    void Abcad(int n, int a, int b, int c, int d) { m->Pbcad(n, b, c, a, d); }
    void Bbcad(int n, int b, int c, int a, int d) { m->Pbcad(n, b, c, a, d); }
    void Cbcad(int n, int b, int a) { m->Pbcad(n, b, 0, a, 0); }
    void Dbcad(int n, int a) { m->Pbcad(n, 1, 0, a, 0); }
    void Ebcad(int n) { m->Pbcad(n, 1, 0, 10, 0); }
    void Abcda(int n, int a, int b, int c, int d) { m->Pbcda(n, b, c, d, a); }
    void Bbcda(int n, int b, int c, int d, int a) { m->Pbcda(n, b, c, d, a); }
    void Cbcda(int n, int b, int a) { m->Pbcda(n, b, 0, 0, a); }
    void Dbcda(int n, int a) { m->Pbcda(n, 1, 0, 0, a); }
    void Ebcda(int n) { m->Pbcda(n, 1, 0, 0, 10); }
    void Acabd(int n, int a, int b, int c, int d) { m->Pcabd(n, c, a, b, d); }
    void Bcabd(int n, int c, int a, int b, int d) { m->Pcabd(n, c, a, b, d); }
    void Ccabd(int n, int b, int a) { m->Pcabd(n, 0, a, b, 0); }
    void Dcabd(int n, int a) { m->Pcabd(n, 0, a, 1, 0); }
    void Ecabd(int n) { m->Pcabd(n, 0, 10, 1, 0); }
    void Acadb(int n, int a, int b, int c, int d) { m->Pcadb(n, c, a, d, b); }
    void Bcadb(int n, int c, int a, int d, int b) { m->Pcadb(n, c, a, d, b); }
    void Ccadb(int n, int b, int a) { m->Pcadb(n, 0, a, 0, b); }
    void Dcadb(int n, int a) { m->Pcadb(n, 0, a, 0, 1); }
    void Ecadb(int n) { m->Pcadb(n, 0, 10, 0, 1); }
    void Acbad(int n, int a, int b, int c, int d) { m->Pcbad(n, c, b, a, d); }
    void Bcbad(int n, int c, int b, int a, int d) { m->Pcbad(n, c, b, a, d); }
    void Ccbad(int n, int b, int a) { m->Pcbad(n, 0, b, a, 0); }
    void Dcbad(int n, int a) { m->Pcbad(n, 0, 1, a, 0); }
    void Ecbad(int n) { m->Pcbad(n, 0, 1, 10, 0); }
    void Acbda(int n, int a, int b, int c, int d) { m->Pcbda(n, c, b, d, a); }
    void Bcbda(int n, int c, int b, int d, int a) { m->Pcbda(n, c, b, d, a); }
    void Ccbda(int n, int b, int a) { m->Pcbda(n, 0, b, 0, a); }
    void Dcbda(int n, int a) { m->Pcbda(n, 0, 1, 0, a); }
    void Ecbda(int n) { m->Pcbda(n, 0, 1, 0, 10); }
    void Acdab(int n, int a, int b, int c, int d) { m->Pcdab(n, c, d, a, b); }
    void Bcdab(int n, int c, int d, int a, int b) { m->Pcdab(n, c, d, a, b); }
    void Ccdab(int n, int b, int a) { m->Pcdab(n, 0, 0, a, b); }
    void Dcdab(int n, int a) { m->Pcdab(n, 0, 0, a, 1); }
    void Ecdab(int n) { m->Pcdab(n, 0, 0, 10, 1); }
    void Acdba(int n, int a, int b, int c, int d) { m->Pcdba(n, c, d, b, a); }
    void Bcdba(int n, int c, int d, int b, int a) { m->Pcdba(n, c, d, b, a); }
    void Ccdba(int n, int b, int a) { m->Pcdba(n, 0, 0, b, a); }
    void Dcdba(int n, int a) { m->Pcdba(n, 0, 0, 1, a); }
    void Ecdba(int n) { m->Pcdba(n, 0, 0, 1, 10); } };
struct O {
    char p[0x50];
    P* q;
};

// --- 0x43102C: plays an animation on the object's model if there is one: two inline wrappers (object -> motion -> FUN_00517158)
extern "C" void FUN_0043102c(O* o, int n) { P* q = o->q; if (q) {
        q->Bbacd(n, 1, 10, 0, 0);
    } }
