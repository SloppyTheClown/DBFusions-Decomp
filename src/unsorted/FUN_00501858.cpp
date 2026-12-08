struct SourceStruct_501858 {
    int unknown_00[4];  // 0x00-0x0F
    int field_10;       // 0x10
    int unknown_14[4];  // 0x14-0x20
    int field_24;       // 0x24
};

extern "C" int FUN_00100590(int param_3, const char* separator);
struct Output_501858 {
    int value_00;                            // from src +0x24
    int value_04;                            // from src +0x10
    char name[0x100];                        // +0x8, the text after the '/' FUN_00100590 finds
};
extern "C" void FUN_00145e24(char* out, int arg, int size);

extern "C" void FUN_00501858(Output_501858* out, SourceStruct_501858* src, int param_3) {
    out->value_00 = src->field_24;
    out->value_04 = src->field_10;
    int result = FUN_00100590(param_3, "/");
    int arg = (result != 0) ? (result + 1) : param_3;
    FUN_00145e24(out->name, arg, 0x100);
}
