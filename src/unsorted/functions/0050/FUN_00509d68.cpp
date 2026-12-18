// 0x509D68: compares the int at +0x9D4 against the global DAT_006FED94; if
// equal, returns. Otherwise stores the global there and tail-calls
// FUN_0018257C(obj + 0x9A8, 0).

struct Obj_00509d68 {
    char unknown_0000[0x9a8];
    char field_9a8;
    char unknown_9a9[0x2b];
    int value;
};

extern "C" int DAT_006fed94;
extern "C" void FUN_0018257c(void* arg0, int arg1);

extern "C" void FUN_00509d68(Obj_00509d68* obj) {
    int v = DAT_006fed94;
    if (obj->value == v) {
        return;
    }
    obj->value = v;
    FUN_0018257c(&obj->field_9a8, 0);
}
