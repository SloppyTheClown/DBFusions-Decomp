// 0x44ADCC: loads "<dir>/field/<name>/<name>_fobj.bin" into +0x50, sets the
// callback at +0x30 and clears the state fields and the 0x100-byte buffer.
#include <string.h>

struct Obj124574 {
    char unknown_000[0x12c];
    signed char sb_12c;
    signed char sb_12d;
};

extern "C" int FUN_00118134(Obj124574* self, int a, int b, int c, int d, int e, int f, int g);

extern "C" int FUN_00124574(Obj124574* self, const char* path, int c, int f);

extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);

extern "C" void FUN_0044c74c();

extern "C" Obj124574* DAT_006fef00;

struct Obj_44adcc {
    char unknown_000[0x24];
    int field_24;
    char unknown_28[0x08];
    void (*func_30)();
    char unknown_34[0x18];
    short field_4c;
    char field_4e;
    char unknown_4f;
    int field_50;
    char unknown_54[0x258];
    int field_2ac;
    char buf_2b0[0x100];
};

extern "C" void FUN_0044adcc(Obj_44adcc* obj, const char* param_2, const char* param_3) {
    char buf[0x40];
    FUN_00100050(buf, 0x40, "%s/field/%s/%s_fobj.bin", param_2, param_3, param_3);
    obj->field_50 = FUN_00124574(DAT_006fef00, buf, 1, obj->field_24);
    obj->func_30 = FUN_0044c74c;
    obj->field_4c = 0;
    obj->field_4e = 0;
    obj->field_2ac = 0;
    memset(obj->buf_2b0, 0, 0x100);
}
