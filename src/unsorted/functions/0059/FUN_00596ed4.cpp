// 0x596ED4. Packs three ints as a * 10000 + b * 100 + c, a decimal
// "AABBCC" number, the usual shape of a date (yyyymmdd) or a version.
// Which one it is here is not confirmed. Retail adds c last, after the
// multiply-accumulate of a and b.
struct Triple596ed4 {
    int high;    // +0x0, * 10000
    int middle;  // +0x4, * 100
    int low;     // +0x8
};

extern "C" int FUN_00596ed4(Triple596ed4* triple)
{
    return triple->low + (triple->high * 10000 + triple->middle * 100);  // lint-ok: decimal digits, not a record index
}
