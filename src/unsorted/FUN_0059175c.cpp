struct InnerObject_59175c {
    int unknown_00[48];
    int value_c0;
};

struct OuterObject_59175c {
    int unknown_00[7];
    InnerObject_59175c* field_1c;
};

extern "C" OuterObject_59175c DAT_006fc1b4;

extern "C" int FUN_0059175c(unsigned short* param_1) {
    return DAT_006fc1b4.field_1c->value_c0 + (unsigned int)*param_1 * 0x3c;
}
