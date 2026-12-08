// 0x5070C8: passes the global object at 0x6FE530 to 0x56F8BC (tail call).
struct Object5070C8;

extern "C" Object5070C8* DAT_006fe530;
extern "C" void FUN_0056f8bc(Object5070C8* object);

extern "C" void FUN_005070c8() {
    FUN_0056f8bc(DAT_006fe530);
}
