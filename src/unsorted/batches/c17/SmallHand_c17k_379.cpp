// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned int u32;
struct M;
extern "C" void FUN_00517158(M*, int, int, int, int, int);
struct M { void Pabcd(int n, int a, int b, int c, int d) { FUN_00517158(this, n, a, b, c, d); }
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
    void Pcdba(int n, int c, int d, int b, int a) { FUN_00517158(this, n, a, b, c, d); } void Rii0(int n, int a, int b, int c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Rii1(int n, int c, int d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Rii2(int n, int b, int a, int c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Rib3(int n, int a, int b, int c, bool d) { FUN_00517158(this, n, a, b, c, d); }
    void Rib4(int n, int c, bool d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Rib5(int n, int b, int a, int c, bool d) { FUN_00517158(this, n, a, b, c, d); }
    void Rir6(int n, int a, int b, int c, const int& d) { FUN_00517158(this, n, a, b, c, d); }
    void Rir7(int n, int c, const int& d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Rir8(int n, int b, int a, int c, const int& d) { FUN_00517158(this, n, a, b, c, d); }
    void Rbi9(int n, int a, int b, bool c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Rbi10(int n, bool c, int d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Rbi11(int n, int b, int a, bool c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Rbb12(int n, int a, int b, bool c, bool d) { FUN_00517158(this, n, a, b, c, d); }
    void Rbb13(int n, bool c, bool d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Rbb14(int n, int b, int a, bool c, bool d) { FUN_00517158(this, n, a, b, c, d); }
    void Rbr15(int n, int a, int b, bool c, const int& d) { FUN_00517158(this, n, a, b, c, d); }
    void Rbr16(int n, bool c, const int& d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Rbr17(int n, int b, int a, bool c, const int& d) { FUN_00517158(this, n, a, b, c, d); }
    void Rri18(int n, int a, int b, const int& c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Rri19(int n, const int& c, int d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Rri20(int n, int b, int a, const int& c, int d) { FUN_00517158(this, n, a, b, c, d); }
    void Rrb21(int n, int a, int b, const int& c, bool d) { FUN_00517158(this, n, a, b, c, d); }
    void Rrb22(int n, const int& c, bool d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Rrb23(int n, int b, int a, const int& c, bool d) { FUN_00517158(this, n, a, b, c, d); }
    void Rrr24(int n, int a, int b, const int& c, const int& d) { FUN_00517158(this, n, a, b, c, d); }
    void Rrr25(int n, const int& c, const int& d, int a, int b) { FUN_00517158(this, n, a, b, c, d); }
    void Rrr26(int n, int b, int a, const int& c, const int& d) { FUN_00517158(this, n, a, b, c, d); } char p[0x2c]; int* a; char q[0x5c-0x30]; int (*fn)(M*, int, int, int); int Cur(int i) { return fn ? fn(this, i, a[i], 1) : a[i]; } int Cur2(int i) { if (fn) return fn(this, i, a[i], 1); return a[i]; } };
struct K {
    char p[0x124];
    u32 f;
    bool On() const {
        return (f & 0x410000) != 0;
    }
};
struct O { void Qabcdabcd(int n, int a, int b, int c, int d) { m->Pabcd(n, a, b, c, d); }
    void Qacbdabcd(int n, int a, int c, int b, int d) { m->Pabcd(n, a, b, c, d); }
    void Qacdbabcd(int n, int a, int c, int d, int b) { m->Pabcd(n, a, b, c, d); }
    void Qbacdabcd(int n, int b, int a, int c, int d) { m->Pabcd(n, a, b, c, d); }
    void Qbcadabcd(int n, int b, int c, int a, int d) { m->Pabcd(n, a, b, c, d); }
    void Qbcdaabcd(int n, int b, int c, int d, int a) { m->Pabcd(n, a, b, c, d); }
    void Qcabdabcd(int n, int c, int a, int b, int d) { m->Pabcd(n, a, b, c, d); }
    void Qcadbabcd(int n, int c, int a, int d, int b) { m->Pabcd(n, a, b, c, d); }
    void Qcbadabcd(int n, int c, int b, int a, int d) { m->Pabcd(n, a, b, c, d); }
    void Qcbdaabcd(int n, int c, int b, int d, int a) { m->Pabcd(n, a, b, c, d); }
    void Qcdababcd(int n, int c, int d, int a, int b) { m->Pabcd(n, a, b, c, d); }
    void Qcdbaabcd(int n, int c, int d, int b, int a) { m->Pabcd(n, a, b, c, d); }
    void Qabcdacbd(int n, int a, int b, int c, int d) { m->Pacbd(n, a, c, b, d); }
    void Qacbdacbd(int n, int a, int c, int b, int d) { m->Pacbd(n, a, c, b, d); }
    void Qacdbacbd(int n, int a, int c, int d, int b) { m->Pacbd(n, a, c, b, d); }
    void Qbacdacbd(int n, int b, int a, int c, int d) { m->Pacbd(n, a, c, b, d); }
    void Qbcadacbd(int n, int b, int c, int a, int d) { m->Pacbd(n, a, c, b, d); }
    void Qbcdaacbd(int n, int b, int c, int d, int a) { m->Pacbd(n, a, c, b, d); }
    void Qcabdacbd(int n, int c, int a, int b, int d) { m->Pacbd(n, a, c, b, d); }
    void Qcadbacbd(int n, int c, int a, int d, int b) { m->Pacbd(n, a, c, b, d); }
    void Qcbadacbd(int n, int c, int b, int a, int d) { m->Pacbd(n, a, c, b, d); }
    void Qcbdaacbd(int n, int c, int b, int d, int a) { m->Pacbd(n, a, c, b, d); }
    void Qcdabacbd(int n, int c, int d, int a, int b) { m->Pacbd(n, a, c, b, d); }
    void Qcdbaacbd(int n, int c, int d, int b, int a) { m->Pacbd(n, a, c, b, d); }
    void Qabcdacdb(int n, int a, int b, int c, int d) { m->Pacdb(n, a, c, d, b); }
    void Qacbdacdb(int n, int a, int c, int b, int d) { m->Pacdb(n, a, c, d, b); }
    void Qacdbacdb(int n, int a, int c, int d, int b) { m->Pacdb(n, a, c, d, b); }
    void Qbacdacdb(int n, int b, int a, int c, int d) { m->Pacdb(n, a, c, d, b); }
    void Qbcadacdb(int n, int b, int c, int a, int d) { m->Pacdb(n, a, c, d, b); }
    void Qbcdaacdb(int n, int b, int c, int d, int a) { m->Pacdb(n, a, c, d, b); }
    void Qcabdacdb(int n, int c, int a, int b, int d) { m->Pacdb(n, a, c, d, b); }
    void Qcadbacdb(int n, int c, int a, int d, int b) { m->Pacdb(n, a, c, d, b); }
    void Qcbadacdb(int n, int c, int b, int a, int d) { m->Pacdb(n, a, c, d, b); }
    void Qcbdaacdb(int n, int c, int b, int d, int a) { m->Pacdb(n, a, c, d, b); }
    void Qcdabacdb(int n, int c, int d, int a, int b) { m->Pacdb(n, a, c, d, b); }
    void Qcdbaacdb(int n, int c, int d, int b, int a) { m->Pacdb(n, a, c, d, b); }
    void Qabcdbacd(int n, int a, int b, int c, int d) { m->Pbacd(n, b, a, c, d); }
    void Qacbdbacd(int n, int a, int c, int b, int d) { m->Pbacd(n, b, a, c, d); }
    void Qacdbbacd(int n, int a, int c, int d, int b) { m->Pbacd(n, b, a, c, d); }
    void Qbacdbacd(int n, int b, int a, int c, int d) { m->Pbacd(n, b, a, c, d); }
    void Qbcadbacd(int n, int b, int c, int a, int d) { m->Pbacd(n, b, a, c, d); }
    void Qbcdabacd(int n, int b, int c, int d, int a) { m->Pbacd(n, b, a, c, d); }
    void Qcabdbacd(int n, int c, int a, int b, int d) { m->Pbacd(n, b, a, c, d); }
    void Qcadbbacd(int n, int c, int a, int d, int b) { m->Pbacd(n, b, a, c, d); }
    void Qcbadbacd(int n, int c, int b, int a, int d) { m->Pbacd(n, b, a, c, d); }
    void Qcbdabacd(int n, int c, int b, int d, int a) { m->Pbacd(n, b, a, c, d); }
    void Qcdabbacd(int n, int c, int d, int a, int b) { m->Pbacd(n, b, a, c, d); }
    void Qcdbabacd(int n, int c, int d, int b, int a) { m->Pbacd(n, b, a, c, d); }
    void Qabcdbcad(int n, int a, int b, int c, int d) { m->Pbcad(n, b, c, a, d); }
    void Qacbdbcad(int n, int a, int c, int b, int d) { m->Pbcad(n, b, c, a, d); }
    void Qacdbbcad(int n, int a, int c, int d, int b) { m->Pbcad(n, b, c, a, d); }
    void Qbacdbcad(int n, int b, int a, int c, int d) { m->Pbcad(n, b, c, a, d); }
    void Qbcadbcad(int n, int b, int c, int a, int d) { m->Pbcad(n, b, c, a, d); }
    void Qbcdabcad(int n, int b, int c, int d, int a) { m->Pbcad(n, b, c, a, d); }
    void Qcabdbcad(int n, int c, int a, int b, int d) { m->Pbcad(n, b, c, a, d); }
    void Qcadbbcad(int n, int c, int a, int d, int b) { m->Pbcad(n, b, c, a, d); }
    void Qcbadbcad(int n, int c, int b, int a, int d) { m->Pbcad(n, b, c, a, d); }
    void Qcbdabcad(int n, int c, int b, int d, int a) { m->Pbcad(n, b, c, a, d); }
    void Qcdabbcad(int n, int c, int d, int a, int b) { m->Pbcad(n, b, c, a, d); }
    void Qcdbabcad(int n, int c, int d, int b, int a) { m->Pbcad(n, b, c, a, d); }
    void Qabcdbcda(int n, int a, int b, int c, int d) { m->Pbcda(n, b, c, d, a); }
    void Qacbdbcda(int n, int a, int c, int b, int d) { m->Pbcda(n, b, c, d, a); }
    void Qacdbbcda(int n, int a, int c, int d, int b) { m->Pbcda(n, b, c, d, a); }
    void Qbacdbcda(int n, int b, int a, int c, int d) { m->Pbcda(n, b, c, d, a); }
    void Qbcadbcda(int n, int b, int c, int a, int d) { m->Pbcda(n, b, c, d, a); }
    void Qbcdabcda(int n, int b, int c, int d, int a) { m->Pbcda(n, b, c, d, a); }
    void Qcabdbcda(int n, int c, int a, int b, int d) { m->Pbcda(n, b, c, d, a); }
    void Qcadbbcda(int n, int c, int a, int d, int b) { m->Pbcda(n, b, c, d, a); }
    void Qcbadbcda(int n, int c, int b, int a, int d) { m->Pbcda(n, b, c, d, a); }
    void Qcbdabcda(int n, int c, int b, int d, int a) { m->Pbcda(n, b, c, d, a); }
    void Qcdabbcda(int n, int c, int d, int a, int b) { m->Pbcda(n, b, c, d, a); }
    void Qcdbabcda(int n, int c, int d, int b, int a) { m->Pbcda(n, b, c, d, a); }
    void Qabcdcabd(int n, int a, int b, int c, int d) { m->Pcabd(n, c, a, b, d); }
    void Qacbdcabd(int n, int a, int c, int b, int d) { m->Pcabd(n, c, a, b, d); }
    void Qacdbcabd(int n, int a, int c, int d, int b) { m->Pcabd(n, c, a, b, d); }
    void Qbacdcabd(int n, int b, int a, int c, int d) { m->Pcabd(n, c, a, b, d); }
    void Qbcadcabd(int n, int b, int c, int a, int d) { m->Pcabd(n, c, a, b, d); }
    void Qbcdacabd(int n, int b, int c, int d, int a) { m->Pcabd(n, c, a, b, d); }
    void Qcabdcabd(int n, int c, int a, int b, int d) { m->Pcabd(n, c, a, b, d); }
    void Qcadbcabd(int n, int c, int a, int d, int b) { m->Pcabd(n, c, a, b, d); }
    void Qcbadcabd(int n, int c, int b, int a, int d) { m->Pcabd(n, c, a, b, d); }
    void Qcbdacabd(int n, int c, int b, int d, int a) { m->Pcabd(n, c, a, b, d); }
    void Qcdabcabd(int n, int c, int d, int a, int b) { m->Pcabd(n, c, a, b, d); }
    void Qcdbacabd(int n, int c, int d, int b, int a) { m->Pcabd(n, c, a, b, d); }
    void Qabcdcadb(int n, int a, int b, int c, int d) { m->Pcadb(n, c, a, d, b); }
    void Qacbdcadb(int n, int a, int c, int b, int d) { m->Pcadb(n, c, a, d, b); }
    void Qacdbcadb(int n, int a, int c, int d, int b) { m->Pcadb(n, c, a, d, b); }
    void Qbacdcadb(int n, int b, int a, int c, int d) { m->Pcadb(n, c, a, d, b); }
    void Qbcadcadb(int n, int b, int c, int a, int d) { m->Pcadb(n, c, a, d, b); }
    void Qbcdacadb(int n, int b, int c, int d, int a) { m->Pcadb(n, c, a, d, b); }
    void Qcabdcadb(int n, int c, int a, int b, int d) { m->Pcadb(n, c, a, d, b); }
    void Qcadbcadb(int n, int c, int a, int d, int b) { m->Pcadb(n, c, a, d, b); }
    void Qcbadcadb(int n, int c, int b, int a, int d) { m->Pcadb(n, c, a, d, b); }
    void Qcbdacadb(int n, int c, int b, int d, int a) { m->Pcadb(n, c, a, d, b); }
    void Qcdabcadb(int n, int c, int d, int a, int b) { m->Pcadb(n, c, a, d, b); }
    void Qcdbacadb(int n, int c, int d, int b, int a) { m->Pcadb(n, c, a, d, b); }
    void Qabcdcbad(int n, int a, int b, int c, int d) { m->Pcbad(n, c, b, a, d); }
    void Qacbdcbad(int n, int a, int c, int b, int d) { m->Pcbad(n, c, b, a, d); }
    void Qacdbcbad(int n, int a, int c, int d, int b) { m->Pcbad(n, c, b, a, d); }
    void Qbacdcbad(int n, int b, int a, int c, int d) { m->Pcbad(n, c, b, a, d); }
    void Qbcadcbad(int n, int b, int c, int a, int d) { m->Pcbad(n, c, b, a, d); }
    void Qbcdacbad(int n, int b, int c, int d, int a) { m->Pcbad(n, c, b, a, d); }
    void Qcabdcbad(int n, int c, int a, int b, int d) { m->Pcbad(n, c, b, a, d); }
    void Qcadbcbad(int n, int c, int a, int d, int b) { m->Pcbad(n, c, b, a, d); }
    void Qcbadcbad(int n, int c, int b, int a, int d) { m->Pcbad(n, c, b, a, d); }
    void Qcbdacbad(int n, int c, int b, int d, int a) { m->Pcbad(n, c, b, a, d); }
    void Qcdabcbad(int n, int c, int d, int a, int b) { m->Pcbad(n, c, b, a, d); }
    void Qcdbacbad(int n, int c, int d, int b, int a) { m->Pcbad(n, c, b, a, d); }
    void Qabcdcbda(int n, int a, int b, int c, int d) { m->Pcbda(n, c, b, d, a); }
    void Qacbdcbda(int n, int a, int c, int b, int d) { m->Pcbda(n, c, b, d, a); }
    void Qacdbcbda(int n, int a, int c, int d, int b) { m->Pcbda(n, c, b, d, a); }
    void Qbacdcbda(int n, int b, int a, int c, int d) { m->Pcbda(n, c, b, d, a); }
    void Qbcadcbda(int n, int b, int c, int a, int d) { m->Pcbda(n, c, b, d, a); }
    void Qbcdacbda(int n, int b, int c, int d, int a) { m->Pcbda(n, c, b, d, a); }
    void Qcabdcbda(int n, int c, int a, int b, int d) { m->Pcbda(n, c, b, d, a); }
    void Qcadbcbda(int n, int c, int a, int d, int b) { m->Pcbda(n, c, b, d, a); }
    void Qcbadcbda(int n, int c, int b, int a, int d) { m->Pcbda(n, c, b, d, a); }
    void Qcbdacbda(int n, int c, int b, int d, int a) { m->Pcbda(n, c, b, d, a); }
    void Qcdabcbda(int n, int c, int d, int a, int b) { m->Pcbda(n, c, b, d, a); }
    void Qcdbacbda(int n, int c, int d, int b, int a) { m->Pcbda(n, c, b, d, a); }
    void Qabcdcdab(int n, int a, int b, int c, int d) { m->Pcdab(n, c, d, a, b); }
    void Qacbdcdab(int n, int a, int c, int b, int d) { m->Pcdab(n, c, d, a, b); }
    void Qacdbcdab(int n, int a, int c, int d, int b) { m->Pcdab(n, c, d, a, b); }
    void Qbacdcdab(int n, int b, int a, int c, int d) { m->Pcdab(n, c, d, a, b); }
    void Qbcadcdab(int n, int b, int c, int a, int d) { m->Pcdab(n, c, d, a, b); }
    void Qbcdacdab(int n, int b, int c, int d, int a) { m->Pcdab(n, c, d, a, b); }
    void Qcabdcdab(int n, int c, int a, int b, int d) { m->Pcdab(n, c, d, a, b); }
    void Qcadbcdab(int n, int c, int a, int d, int b) { m->Pcdab(n, c, d, a, b); }
    void Qcbadcdab(int n, int c, int b, int a, int d) { m->Pcdab(n, c, d, a, b); }
    void Qcbdacdab(int n, int c, int b, int d, int a) { m->Pcdab(n, c, d, a, b); }
    void Qcdabcdab(int n, int c, int d, int a, int b) { m->Pcdab(n, c, d, a, b); }
    void Qcdbacdab(int n, int c, int d, int b, int a) { m->Pcdab(n, c, d, a, b); }
    void Qabcdcdba(int n, int a, int b, int c, int d) { m->Pcdba(n, c, d, b, a); }
    void Qacbdcdba(int n, int a, int c, int b, int d) { m->Pcdba(n, c, d, b, a); }
    void Qacdbcdba(int n, int a, int c, int d, int b) { m->Pcdba(n, c, d, b, a); }
    void Qbacdcdba(int n, int b, int a, int c, int d) { m->Pcdba(n, c, d, b, a); }
    void Qbcadcdba(int n, int b, int c, int a, int d) { m->Pcdba(n, c, d, b, a); }
    void Qbcdacdba(int n, int b, int c, int d, int a) { m->Pcdba(n, c, d, b, a); }
    void Qcabdcdba(int n, int c, int a, int b, int d) { m->Pcdba(n, c, d, b, a); }
    void Qcadbcdba(int n, int c, int a, int d, int b) { m->Pcdba(n, c, d, b, a); }
    void Qcbadcdba(int n, int c, int b, int a, int d) { m->Pcdba(n, c, d, b, a); }
    void Qcbdacdba(int n, int c, int b, int d, int a) { m->Pcdba(n, c, d, b, a); }
    void Qcdabcdba(int n, int c, int d, int a, int b) { m->Pcdba(n, c, d, b, a); }
    void Qcdbacdba(int n, int c, int d, int b, int a) { m->Pcdba(n, c, d, b, a); } void T0(int n, int a, int b, int c, int d) { m->Rii0(n, a, b, c, d); }
    void T1(int n, int a, int b, bool c, bool d) { m->Rii0(n, a, b, c, d); }
    void T2(int n, int a, int b, int c, bool d) { m->Rii0(n, a, b, c, d); }
    void T3(int n, int c, int d, int a, int b) { m->Rii1(n, c, d, a, b); }
    void T4(int n, bool c, bool d, int a, int b) { m->Rii1(n, c, d, a, b); }
    void T5(int n, int c, bool d, int a, int b) { m->Rii1(n, c, d, a, b); }
    void T6(int n, int b, int a, int c, int d) { m->Rii2(n, b, a, c, d); }
    void T7(int n, int b, int a, bool c, bool d) { m->Rii2(n, b, a, c, d); }
    void T8(int n, int b, int a, int c, bool d) { m->Rii2(n, b, a, c, d); }
    void T9(int n, int a, int b, int c, int d) { m->Rib3(n, a, b, c, d); }
    void T10(int n, int a, int b, bool c, bool d) { m->Rib3(n, a, b, c, d); }
    void T11(int n, int a, int b, int c, bool d) { m->Rib3(n, a, b, c, d); }
    void T12(int n, int c, int d, int a, int b) { m->Rib4(n, c, d, a, b); }
    void T13(int n, bool c, bool d, int a, int b) { m->Rib4(n, c, d, a, b); }
    void T14(int n, int c, bool d, int a, int b) { m->Rib4(n, c, d, a, b); }
    void T15(int n, int b, int a, int c, int d) { m->Rib5(n, b, a, c, d); }
    void T16(int n, int b, int a, bool c, bool d) { m->Rib5(n, b, a, c, d); }
    void T17(int n, int b, int a, int c, bool d) { m->Rib5(n, b, a, c, d); }
    void T18(int n, int a, int b, int c, int d) { m->Rir6(n, a, b, c, d); }
    void T19(int n, int a, int b, bool c, bool d) { m->Rir6(n, a, b, c, d); }
    void T20(int n, int a, int b, int c, bool d) { m->Rir6(n, a, b, c, d); }
    void T21(int n, int c, int d, int a, int b) { m->Rir7(n, c, d, a, b); }
    void T22(int n, bool c, bool d, int a, int b) { m->Rir7(n, c, d, a, b); }
    void T23(int n, int c, bool d, int a, int b) { m->Rir7(n, c, d, a, b); }
    void T24(int n, int b, int a, int c, int d) { m->Rir8(n, b, a, c, d); }
    void T25(int n, int b, int a, bool c, bool d) { m->Rir8(n, b, a, c, d); }
    void T26(int n, int b, int a, int c, bool d) { m->Rir8(n, b, a, c, d); }
    void T27(int n, int a, int b, int c, int d) { m->Rbi9(n, a, b, c, d); }
    void T28(int n, int a, int b, bool c, bool d) { m->Rbi9(n, a, b, c, d); }
    void T29(int n, int a, int b, int c, bool d) { m->Rbi9(n, a, b, c, d); }
    void T30(int n, int c, int d, int a, int b) { m->Rbi10(n, c, d, a, b); }
    void T31(int n, bool c, bool d, int a, int b) { m->Rbi10(n, c, d, a, b); }
    void T32(int n, int c, bool d, int a, int b) { m->Rbi10(n, c, d, a, b); }
    void T33(int n, int b, int a, int c, int d) { m->Rbi11(n, b, a, c, d); }
    void T34(int n, int b, int a, bool c, bool d) { m->Rbi11(n, b, a, c, d); }
    void T35(int n, int b, int a, int c, bool d) { m->Rbi11(n, b, a, c, d); }
    void T36(int n, int a, int b, int c, int d) { m->Rbb12(n, a, b, c, d); }
    void T37(int n, int a, int b, bool c, bool d) { m->Rbb12(n, a, b, c, d); }
    void T38(int n, int a, int b, int c, bool d) { m->Rbb12(n, a, b, c, d); }
    void T39(int n, int c, int d, int a, int b) { m->Rbb13(n, c, d, a, b); }
    void T40(int n, bool c, bool d, int a, int b) { m->Rbb13(n, c, d, a, b); }
    void T41(int n, int c, bool d, int a, int b) { m->Rbb13(n, c, d, a, b); }
    void T42(int n, int b, int a, int c, int d) { m->Rbb14(n, b, a, c, d); }
    void T43(int n, int b, int a, bool c, bool d) { m->Rbb14(n, b, a, c, d); }
    void T44(int n, int b, int a, int c, bool d) { m->Rbb14(n, b, a, c, d); }
    void T45(int n, int a, int b, int c, int d) { m->Rbr15(n, a, b, c, d); }
    void T46(int n, int a, int b, bool c, bool d) { m->Rbr15(n, a, b, c, d); }
    void T47(int n, int a, int b, int c, bool d) { m->Rbr15(n, a, b, c, d); }
    void T48(int n, int c, int d, int a, int b) { m->Rbr16(n, c, d, a, b); }
    void T49(int n, bool c, bool d, int a, int b) { m->Rbr16(n, c, d, a, b); }
    void T50(int n, int c, bool d, int a, int b) { m->Rbr16(n, c, d, a, b); }
    void T51(int n, int b, int a, int c, int d) { m->Rbr17(n, b, a, c, d); }
    void T52(int n, int b, int a, bool c, bool d) { m->Rbr17(n, b, a, c, d); }
    void T53(int n, int b, int a, int c, bool d) { m->Rbr17(n, b, a, c, d); }
    void T54(int n, int a, int b, int c, int d) { m->Rri18(n, a, b, c, d); }
    void T55(int n, int a, int b, bool c, bool d) { m->Rri18(n, a, b, c, d); }
    void T56(int n, int a, int b, int c, bool d) { m->Rri18(n, a, b, c, d); }
    void T57(int n, int c, int d, int a, int b) { m->Rri19(n, c, d, a, b); }
    void T58(int n, bool c, bool d, int a, int b) { m->Rri19(n, c, d, a, b); }
    void T59(int n, int c, bool d, int a, int b) { m->Rri19(n, c, d, a, b); }
    void T60(int n, int b, int a, int c, int d) { m->Rri20(n, b, a, c, d); }
    void T61(int n, int b, int a, bool c, bool d) { m->Rri20(n, b, a, c, d); }
    void T62(int n, int b, int a, int c, bool d) { m->Rri20(n, b, a, c, d); }
    void T63(int n, int a, int b, int c, int d) { m->Rrb21(n, a, b, c, d); }
    void T64(int n, int a, int b, bool c, bool d) { m->Rrb21(n, a, b, c, d); }
    void T65(int n, int a, int b, int c, bool d) { m->Rrb21(n, a, b, c, d); }
    void T66(int n, int c, int d, int a, int b) { m->Rrb22(n, c, d, a, b); }
    void T67(int n, bool c, bool d, int a, int b) { m->Rrb22(n, c, d, a, b); }
    void T68(int n, int c, bool d, int a, int b) { m->Rrb22(n, c, d, a, b); }
    void T69(int n, int b, int a, int c, int d) { m->Rrb23(n, b, a, c, d); }
    void T70(int n, int b, int a, bool c, bool d) { m->Rrb23(n, b, a, c, d); }
    void T71(int n, int b, int a, int c, bool d) { m->Rrb23(n, b, a, c, d); }
    void T72(int n, int a, int b, int c, int d) { m->Rrr24(n, a, b, c, d); }
    void T73(int n, int a, int b, bool c, bool d) { m->Rrr24(n, a, b, c, d); }
    void T74(int n, int a, int b, int c, bool d) { m->Rrr24(n, a, b, c, d); }
    void T75(int n, int c, int d, int a, int b) { m->Rrr25(n, c, d, a, b); }
    void T76(int n, bool c, bool d, int a, int b) { m->Rrr25(n, c, d, a, b); }
    void T77(int n, int c, bool d, int a, int b) { m->Rrr25(n, c, d, a, b); }
    void T78(int n, int b, int a, int c, int d) { m->Rrr26(n, b, a, c, d); }
    void T79(int n, int b, int a, bool c, bool d) { m->Rrr26(n, b, a, c, d); }
    void T80(int n, int b, int a, int c, bool d) { m->Rrr26(n, b, a, c, d); } char p[0x13c]; M* m; char q[0x1a8-0x140]; K* k; char r[0x1fc-0x1ac]; int a1fc, a200, a204, a208, a20c; u32 f210; };
extern "C" bool FUN_005955f0(M*, int);
extern "C" void FUN_00517158(M*, int, int, int, int, int);

// --- 0x472A98: starts one of three idle animations when another one is playing: wrapper pair with int parameters outside, `bool c, bool d` in the inner one
extern "C" void FUN_00472a98(O* o, u32 fl, bool b, int t) {
    if (!FUN_005955f0(o->m, 0)) return;
    if (o->f210 & (1 & ~fl)) {
        if (o->k && o->k->On()) {
            int w = o->a204;
            if (b) w = o->a208;
            if (o->m->Cur2(0) != w) o->T36(w, t, 1, 0, 0);
        }
        else {
            if (o->m->Cur2(0) != o->a204) o->T36(o->a204, t, 2, 0, 0);
        }
    }
    else {
        if (o->k && o->k->On()) {
            if (o->m->Cur2(0) != o->a1fc) o->T36(o->a1fc, t, 2, 0, 0);
        }
        else {
            if (o->m->Cur2(0) != o->a1fc) o->T36(o->a1fc, t, 2, 0, 0);
        }
    }
}
