// armcc: 4.1
// 0x10E2CC: four calls in a row; the first two are calls to empty functions
// in other files, which armlink's branch inlining turned into `mov r0,r0`
// (tools/place.py, branch_inline). Which empty functions they were is lost
// with the call; any empty ARM function gives the same bytes, so two
// placeholders from src/unsorted/trivial/empty.cpp stand in for them.
extern "C" void FUN_00109d98();
extern "C" void FUN_001136dc();
extern "C" void FUN_0011a39c();
extern "C" void FUN_0012dee4();

extern "C" void FUN_0010e2cc() {
    FUN_00109d98();
    FUN_001136dc();
    FUN_0011a39c();
    FUN_0012dee4();
}
