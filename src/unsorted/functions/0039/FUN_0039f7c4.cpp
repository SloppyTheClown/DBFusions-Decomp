// 0x39F7C4. Constructor-like init: stores the table address 0x6D9838 (likely
// the class vtable) at +0x0 and zeroes the 34 words from +0x4 to +0x88.
extern "C" int DAT_006d9838;

struct TableObject
{
    int* vtable;       // 0x00
    int field04;       // 0x04
    int slots[32];     // 0x08
    int field88;       // 0x88
};

extern "C" void FUN_0039f7c4(TableObject* object)
{
    // Written out one by one: a loop here compiles to a memclr call, retail
    // has 32 single str instructions.
    object->field04 = 0;
    object->vtable = &DAT_006d9838;
    object->field88 = 0;
    object->slots[0] = 0;
    object->slots[1] = 0;
    object->slots[2] = 0;
    object->slots[3] = 0;
    object->slots[4] = 0;
    object->slots[5] = 0;
    object->slots[6] = 0;
    object->slots[7] = 0;
    object->slots[8] = 0;
    object->slots[9] = 0;
    object->slots[10] = 0;
    object->slots[11] = 0;
    object->slots[12] = 0;
    object->slots[13] = 0;
    object->slots[14] = 0;
    object->slots[15] = 0;
    object->slots[16] = 0;
    object->slots[17] = 0;
    object->slots[18] = 0;
    object->slots[19] = 0;
    object->slots[20] = 0;
    object->slots[21] = 0;
    object->slots[22] = 0;
    object->slots[23] = 0;
    object->slots[24] = 0;
    object->slots[25] = 0;
    object->slots[26] = 0;
    object->slots[27] = 0;
    object->slots[28] = 0;
    object->slots[29] = 0;
    object->slots[30] = 0;
    object->slots[31] = 0;
}
