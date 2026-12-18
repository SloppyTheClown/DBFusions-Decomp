// 0x492A50: signed byte at +0xEF4 of item [index] of the pointer array at +0x10.
struct Item_00492a50 {
    char unknown_00[0xef4];
    signed char value_ef4;  // +0xEF4
};
struct Object_00492a50 {
    int unknown_00[4];
    Item_00492a50* items[1];  // +0x10
};
extern "C" int FUN_00492a50(Object_00492a50* object, int index) {
    return object->items[index]->value_ef4;
}
