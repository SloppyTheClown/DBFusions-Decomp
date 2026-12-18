// 0x56CC30: stores the input pointer into the global state, allocates/fills
// an object via FUN_0013f120, zeroes it except one 0xFFFFFFFF field, calls
// FUN_0056cb48, then returns the stored object pointer.

struct GlobalState_56cc30 {
    int unknown_00[2];  // 0x00, 0x04
    void* object;       // +0x08
    void* param;        // +0x0C
};

struct Object_56cc30 {
    int field_00;
    int field_04;
    int field_08;
    int field_0c;
    int field_10;
    int field_14;
    int field_18;
};

extern "C" void* FUN_0013f120(void* param, int size);
extern "C" void FUN_0056cb48(void* object);

extern "C" GlobalState_56cc30 DAT_006fe91c;

extern "C" void* FUN_0056cc30(void* param_1) {
    DAT_006fe91c.param = param_1;
    Object_56cc30* obj = (Object_56cc30*)FUN_0013f120(param_1, 0x180);
    DAT_006fe91c.object = obj;
    obj->field_00 = 0;
    obj->field_04 = 0;
    obj->field_08 = 0;
    obj->field_0c = 0;
    obj->field_10 = 0;
    obj->field_14 = -1;
    obj->field_18 = 0;
    FUN_0056cb48(obj);
    return DAT_006fe91c.object;
}
