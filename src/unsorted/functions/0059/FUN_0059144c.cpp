// 0x59144C: byte [index] of the array at +0xA4 of the object at +0x04.
struct Data_0059144c {
    char unknown_00[0xa4];
    unsigned char bytes_a4[1];  // +0xA4
};
struct Object_0059144c {
    int unknown_00;
    Data_0059144c* data;  // +0x04
};
extern "C" unsigned char FUN_0059144c(Object_0059144c* object, int index) {
    return object->data->bytes_a4[index];
}
