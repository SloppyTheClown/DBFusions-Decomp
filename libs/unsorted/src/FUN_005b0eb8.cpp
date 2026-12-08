// armcc: 4.1
// 0x5B0EB8. Returns FUN_005b07f4() plus FUN_005af774() when the word the
// argument points to is zero (plus 0 otherwise). The callees are not
// identified yet.
extern "C" int FUN_005af774();
extern "C" int FUN_005b07f4();

extern "C" int FUN_005b0eb8(int* flag)
{
    int extra = 0;
    if (*flag == 0) {
        extra = FUN_005af774();
    }
    int base = FUN_005b07f4();
    return base + extra;
}
