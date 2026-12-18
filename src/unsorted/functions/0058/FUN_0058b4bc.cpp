// 0x58B4BC: compares the unsigned int behind the pointer at +0x04 of the
// object against param_2 + 0x1e; returns 1 (unsigned >=) or 0.

struct Obj_58b4bc {
    int unknown_00;
    unsigned int* value;
};

extern "C" bool FUN_0058b4bc(Obj_58b4bc* obj, unsigned int param_2) {
    unsigned int value = *obj->value;
    return value >= param_2 + 0x1eU;
}
