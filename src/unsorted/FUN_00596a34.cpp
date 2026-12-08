// 0x596A34: field_08 * field_0c + field_04 + argument - reads like a
// row-major index/offset (row * stride + base + column); names unconfirmed.
struct Object596a34 {
    int unknown_00;
    int field_04;  // +0x04
    int field_08;  // +0x08
    int field_0c;  // +0x0C
};

extern "C" int FUN_00596a34(Object596a34* object, int argument)
{
    return object->field_08 * object->field_0c + object->field_04 + argument;
}
