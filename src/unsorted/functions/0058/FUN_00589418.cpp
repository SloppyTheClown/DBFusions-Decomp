struct Element_589418 {
    int pad0[13];
    void* field_34;
    int pad1[4];
};

struct Outer_589418 {
    int pad0[8];
    Element_589418* elements;
};

extern "C" void* FUN_00589418(Outer_589418* obj, int index) {
    return obj->elements[index].field_34;
}
