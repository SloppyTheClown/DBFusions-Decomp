// 0x40C83C: looks up an entry for param_2 (0x59055C), then the record for
// its 16-bit id (0x58FECC), and passes the record's +4 value to 0x40C8B4.
struct Struct_0059055c {
    unsigned short field0;
};

struct Struct_0058fecc {
    int pad0;
    int field4;
};

extern "C" int FUN_00422ef0();
extern "C" Struct_0059055c* FUN_0059055c(int, void*, int);
extern "C" Struct_0058fecc* FUN_0058fecc(int, unsigned short);
extern "C" void FUN_0040c8b4(void*, int, void*);

extern "C" void FUN_0040c83c(void* param_1, void* param_2, void* param_3) {
    int uVar2 = FUN_00422ef0();
    Struct_0059055c* puVar3 = FUN_0059055c(uVar2, param_2, 0);
    if (puVar3 != 0) {
        unsigned short uVar1 = puVar3->field0;
        int uVar2b = FUN_00422ef0();
        Struct_0058fecc* iVar4 = FUN_0058fecc(uVar2b, uVar1);
        if (iVar4 != 0) {
            int value = iVar4->field4;
            FUN_0040c8b4(param_1, value, param_3);
        }
    }
}
