// 0x59943C: returns the int at offset 0x30 + index*4 of the object in r0.
struct Obj_59943c {
    int pad[12];
    int values[1];
};

extern "C" int FUN_0059943c(Obj_59943c* obj, int index) {
    return obj->values[index];
}
