// 0x4E9884. Sets entry `index` of what looks like an 8-byte entry array at
// +0xC4 (float value, then a "set" byte at +0x4): marks it set, then stores
// the float (passed in s0).
// Written as "step the owner pointer by index * 8, then use fields at
// +0xC4/+0xC8" because that is the form that matches. `owner->entries[index]`
// gives the same instructions except the 1 goes in r1 instead of r2; the
// original spelling is unknown.
struct Slot4e9884 {
    unsigned char unknown_00[0xC4];
    float value;              // +0xC4
    unsigned char isSet;      // +0xC8
};

extern "C" void FUN_004e9884(Slot4e9884* owner, int index, float value)
{
    Slot4e9884* slot = (Slot4e9884*)((char*)owner + index * 8);  // 8 = entry size; lint-ok: &owner->entries[index] does not match
    slot->isSet = 1;
    slot->value = value;
}
