// 0x597438: the text at +0x4A8 when the object's kind is 4, else "".
struct Object597438 {
    int kind;                       // +0x000
    unsigned char unknown004[0x4A4];
    char text[1];                   // +0x4A8, length unknown
};

extern "C" const char* FUN_00597438(Object597438* object) {
    if (object->kind == 4) {
        return object->text;
    }
    return "";
}
