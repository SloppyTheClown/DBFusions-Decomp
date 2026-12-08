struct S_5955f0 {
    char pad[0x3d];
    unsigned char field;
};

extern "C" bool FUN_005955f0(S_5955f0* obj, unsigned int shift) {
    return (obj->field & (1u << shift)) != 0;
}
