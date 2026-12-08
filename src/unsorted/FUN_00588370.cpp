// 0x588370: int [index] of the array at +0xD8.
struct Object_00588370 {
    int unknown_00[54];
    int values_d8[1];  // +0xD8
};
extern "C" int FUN_00588370(Object_00588370* object, int index) {
    return object->values_d8[index];
}
