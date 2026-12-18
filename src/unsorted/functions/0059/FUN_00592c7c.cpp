extern "C" int FUN_005975d8(int arg);
extern "C" int DAT_006fe98c;

struct Record_592c7c { unsigned char value; };
struct Obj_592c7c { char unknown_0000[0x1374]; Record_592c7c records[1]; };

extern "C" int FUN_00592c7c(Obj_592c7c* param_1, int param_2) {
    int result = FUN_005975d8(DAT_006fe98c);
    if (result != 0) {
        unsigned char byte = param_1->records[param_2].value;
        result = (byte >= 5) ? 1 : 0;
    }
    return result;
}
