// 0x3C34E0: loads the first word of the object, passes it to FUN_00594478,
// and returns 1 if the result is unsigned-greater-or-equal to 4, else 0.

struct Object_3c34e0 {
    int field_00;
};

extern "C" int FUN_00594478(int value);

extern "C" int FUN_003c34e0(Object_3c34e0* obj) {
    int result = FUN_00594478(obj->field_00);
    return (unsigned int)result >= 4u ? 1 : 0;
}
