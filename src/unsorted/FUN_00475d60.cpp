struct Inner_475d60 {
    char unknown_00[0xc4];
    signed char field_c4;
};

struct Mid_475d60 {
    char unknown_00[0x574];
    Inner_475d60* field_574;
};

struct Sub_475d60 {
    char unknown_00[0x5e8];
    Mid_475d60* field_5e8;
};

struct Obj_475d60 {
    char unknown_0000[0x2000];
    Sub_475d60 sub;
};

extern "C" int FUN_00475d60(void* base) {
    Sub_475d60* p = &((Obj_475d60*)base)->sub;
    Mid_475d60* m = p->field_5e8;
    Inner_475d60* i = m->field_574;
    return i->field_c4;
}
