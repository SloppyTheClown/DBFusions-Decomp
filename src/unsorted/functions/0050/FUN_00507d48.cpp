// 0x507D48: indexed field load, base + index * 0x1c0 + 0x18.
struct S_507d48 {
    int unknown_00[6];
    int value_18;
    int unknown_1c[105];
};

extern "C" int FUN_00507d48(S_507d48* base, int index) {
    return base[index].value_18;
}
