// Two menus that fill their choice list with six (text key, flag) pairs.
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

// The text keys are name hashes from the retail literal pool.
extern "C" void FUN_0039150c(ChoiceMenu* menu) {
    menu->choices.Add(0xf599f63e, 1);
    menu->choices.Add(0x6c90a784, 1);
    menu->choices.Add(0x1b979712, 2);
    menu->choices.Add(0x85f302b1, 4);
    menu->choices.Add(0xf2f43227, 8);
    menu->choices.Add(0x6bfd639d, 16);
}

// The text keys are name hashes from the retail literal pool.
extern "C" void FUN_0039173c(ChoiceMenu* menu) {
    menu->choices.Add(0xc3c37fcc, 1);
    menu->choices.Add(0x5aca2e76, 1);
    menu->choices.Add(0x2dcd1ee0, 2);
    menu->choices.Add(0xb3a98b43, 4);
    menu->choices.Add(0xc4aebbd5, 8);
    menu->choices.Add(0x5da7ea6f, 16);
}
