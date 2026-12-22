// Choice menu with parallel key and flag arrays (hand batch c17h), armcc 5.04.
typedef unsigned int u32;
// Parallel arrays: text key hash and the flag bit the choice stands for.
struct ChoiceList {
    int header[4];
    int count;
    u32 textKey[32];
    int flag[32];

    void Add(u32 key, int bit) {
        textKey[count] = key;
        flag[count] = bit;
        count++;
    }
};

struct ChoiceMenu {
    char unk0[0xb9c];
    ChoiceList choices;  // +0xb9c, count at +0xbac
};

// --- 0x391624: fills the menu. 0x39150C and 0x39173C do the same for two other menus
extern "C" void FUN_00391624(ChoiceMenu* menu) {
    menu->choices.Add(0x05fe3bee, 1);
    menu->choices.Add(0x9cf76a54, 1);
    menu->choices.Add(0xebf05ac2, 2);
    menu->choices.Add(0x7594cf61, 4);
    menu->choices.Add(0x0293fff7, 8);
    menu->choices.Add(0x9b9aae4d, 16);
}
