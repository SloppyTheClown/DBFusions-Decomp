struct Obj_5090fc { char unknown_00[0x578]; char field_578; };
struct Result_5090fc { char unknown_00[8]; int value; };

extern "C" Obj_5090fc* DAT_006fd854;

extern "C" void* FUN_0012abf0(void* a, int b, int c);
extern "C" int FUN_0056aa24(int a, int b, int c);

extern "C" bool FUN_005090fc(int param_1, int param_2) {
    Obj_5090fc* base = DAT_006fd854;
    void* result = FUN_0012abf0(&base->field_578, 0xacdd457, 0);
    int value = ((Result_5090fc*)result)->value;
    int r = FUN_0056aa24(value, 1, param_2);
    return (r & 0xff) != 0;
}
