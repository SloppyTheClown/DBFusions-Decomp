// 0x4081CC: indexed lookup/store helper. param1 selects a slot; the callee
// at 0x5593B0 is called with param2, param3 and a pointer into DAT_00763218
// at offset param1 * 0x269 (ints), and its result is stored into
// DAT_006fe524[param1].

extern "C" int FUN_005593b0(int a, int b, int* p);

struct Record_4081cc { int unknown_00[0x269]; };

extern "C" Record_4081cc DAT_00763218[];
extern "C" int DAT_006fe524[];

extern "C" void FUN_004081cc(int param1, int param2, int param3) {
    int result = FUN_005593b0(param2, param3, &DAT_00763218[param1].unknown_00[0]);
    DAT_006fe524[param1] = result;
}
